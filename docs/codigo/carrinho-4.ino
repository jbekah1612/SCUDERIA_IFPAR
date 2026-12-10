#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <math.h>

// CONFIGURACAO WI-FI E MQTT

const char* ssid = "LITEC";
const char* password = "liteclitec";

const char* mqtt_server = "192.168.168.102";
const int mqtt_porta = 1883;

const char* topico_sub = "dados_volante";

WiFiClient espClient;
PubSubClient client(espClient);

// IDENTIFICACAO

const int CAR_ID = 10;

// PINOS DO L298N

// Motor direito
const int ENA = 23;
const int IN1 = 22;
const int IN2 = 21;

// Motor esquerdo
const int ENB = 18;
const int IN3 = 5;
const int IN4 = 19;

const int PWM_MAX = 255;
const float ZONA_MORTA = 0.03f;

// ESTADO DOS COMANDOS

float volante = 0.0f;
float acelerador = 0.0f;

unsigned long ultimoComando = 0;
const unsigned long TIMEOUT_MS = 1000;

// CONTROLE DOS MOTORES

void pararMotores() {
    analogWrite(ENA, 0);
    analogWrite(ENB, 0);

    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
}

void configurarMotores() {
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);

    pinMode(ENB, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);

    pararMotores();
}

float limitar(float valor) {
    if (valor > 1.0f) return 1.0f;
    if (valor < -1.0f) return -1.0f;
    return valor;
}

void controlarMotor(int pwmPin, int in1, int in2,
                    float comando) {
    comando = limitar(comando);

    if (fabsf(comando) < ZONA_MORTA) {
        analogWrite(pwmPin, 0);
        digitalWrite(in1, LOW);
        digitalWrite(in2, LOW);
        return;
    }

    if (comando > 0.0f) {
        digitalWrite(in1, HIGH);
        digitalWrite(in2, LOW);
    } else {
        digitalWrite(in1, LOW);
        digitalWrite(in2, HIGH);
    }

    int pwm = (int)(fabsf(comando) * PWM_MAX);
    analogWrite(pwmPin, pwm);
}

// CALCULO DAS RODAS

void calcularRodas(float a, float v,
                   float &esquerda, float &direita) {

    esquerda = a + v * fabsf(a);
    direita  = a - v * fabsf(a);

    float maior = fmaxf(fabsf(esquerda), fabsf(direita));

    if (maior > 1.0f) {
        esquerda /= maior;
        direita /= maior;
    }
}

void controlarRodas(float esquerda, float direita) {
    controlarMotor(ENA, IN1, IN2, esquerda);
    controlarMotor(ENB, IN3, IN4, direita);
}

// RECEPCAO MQTT

void callback(char* topic, byte* payload,
              unsigned int length) {

    if (strcmp(topic, topico_sub) != 0) {
        return;
    }

    JsonDocument doc;

    DeserializationError erro =
        deserializeJson(doc, payload, length);

    if (erro) {
        Serial.println("JSON invalido");
        return;
    }

    if (!doc["car_id"].is<int>() ||
        doc["car_id"].as<int>() != CAR_ID) {
        Serial.println("Identificacao invalida");
        return;
    }

    if (!doc["volante"].is<float>() ||
        !doc["acelerador"].is<float>()) {
        Serial.println("Comando incompleto");
        return;
    }

    float novoVolante = doc["volante"].as<float>();
    float novoAcelerador =
        doc["acelerador"].as<float>();

    if (!isfinite(novoVolante) ||
        !isfinite(novoAcelerador) ||
        novoVolante < -1.0f || novoVolante > 1.0f ||
        novoAcelerador < -1.0f ||
        novoAcelerador > 1.0f) {
        Serial.println("Valores fora dos limites");
        return;
    }

    // Atualiza somente depois de validar tudo.
    volante = novoVolante;
    acelerador = novoAcelerador;
    ultimoComando = millis();

    Serial.printf("Volante: %.3f | Acelerador: %.3f\n",
                  volante, acelerador);
}

// CONEXOES

void conectarWiFi() {
    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {
        pararMotores();
        delay(250);
    }

    Serial.println("Wi-Fi conectado");
}

void conectarMQTT() {
    while (!client.connected()) {
        pararMotores();

        String idCliente = "carrinho-1";

        if (client.connect(idCliente.c_str())) {
            client.subscribe(topico_sub);
            Serial.println("MQTT conectado");
        } else {
            delay(1000);
        }
    }
}

// SETUP E LOOP

void setup() {
    Serial.begin(115200);

    configurarMotores();
    conectarWiFi();

    client.setServer(mqtt_server, mqtt_porta);
    client.setCallback(callback);

    conectarMQTT();
}

void loop() {
    if (WiFi.status() != WL_CONNECTED) {
        pararMotores();
        acelerador = 0.0f;
        volante = 0.0f;
        conectarWiFi();
    }

    if (!client.connected()) {
        pararMotores();
        acelerador = 0.0f;
        volante = 0.0f;
        conectarMQTT();
    }

    client.loop();

    if (millis() - ultimoComando > TIMEOUT_MS) {
        acelerador = 0.0f;
        volante = 0.0f;
        pararMotores();
        return;
    }

    float esquerda, direita;

    calcularRodas(acelerador, volante,
                  esquerda, direita);

    controlarRodas(esquerda, direita);
}
