#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <math.h>

// CONFIGURACAO WI-FI E MQTT

const char* ssid = "projetoIntegrador";
const char* password = "integrador";

const char* mqtt_server = "192.168.0.101";
const int mqtt_porta = 1883;

const char* topico_sub = "dados_volante";

WiFiClient espClient;
PubSubClient client(espClient);

// IDENTIFICACAO

const int CAR_ID = 10;

// PINOS DO L298N

// Motor traseiro
const int ENB = 23;
const int IN3 = 22;
const int IN4 = 21;

// Motor dianteiro
const int ENA = 18;
const int IN1 = 5;
const int IN2 = 19;

// CONFIGURACOES DOS MOTORES

const int PWM_MAX = 255;

// Zona morta do acelerador
const float ZONA_MORTA_ACELERADOR = 0.03f;

// Zona morta do volante
const float ZONA_MORTA_VOLANTE = 0.03f;

// Sensibilidade do volante
const float SENSIBILIDADE_VOLANTE = 2.5f;

// Velocidade maxima da tracao
const int PWM_MAX_TRACAO = 255;

// Velocidade maxima da direcao
const int PWM_MAX_DIRECAO = 180;

// ESTADO DOS COMANDOS

float volante = 0.0f;
float acelerador = 0.0f;

unsigned long ultimoComando = 0;
const unsigned long TIMEOUT_MS = 7000;

// CONTROLE DOS MOTORES

void pararMotores() {

    analogWrite(ENB, 0);
    analogWrite(ENA, 0);

    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);

    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
}

void configurarMotores() {

    pinMode(ENB, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);

    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);

    pararMotores();
}

// Limita os valores de acelerador e volante

float limitar(float valor) {

    if (valor > 1.0f) return 1.0f;
    if (valor < -1.0f) return -1.0f;

    return valor;
}

// Controla sentido e velocidade de um motor DC

void controlarMotor(
    int pwmPin,
    int in1,
    int in2,
    float comando,
    int pwmMaximo,
    float zonaMorta,
    bool inverter
) {

    comando = limitar(comando);

    // Motor parado dentro da zona morta
    if (fabsf(comando) < zonaMorta) {

        analogWrite(pwmPin, 0);

        digitalWrite(in1, LOW);
        digitalWrite(in2, LOW);

        return;
    }

    // Define o sentido de rotacao
    if (comando > 0.0f) {

        if (inverter) {

            digitalWrite(in1, LOW);
            digitalWrite(in2, HIGH);

        } else {

            digitalWrite(in1, HIGH);
            digitalWrite(in2, LOW);
        }

    } else {

        if (inverter) {

            digitalWrite(in1, HIGH);
            digitalWrite(in2, LOW);

        } else {

            digitalWrite(in1, LOW);
            digitalWrite(in2, HIGH);
        }
    }

    // Calcula o PWM proporcional ao comando
    int pwm = (int)(fabsf(comando) * pwmMaximo);

    pwm = constrain(pwm, 0, PWM_MAX);

    analogWrite(pwmPin, pwm);
}

// CONTROLE INDEPENDENTE

void controlarCarrinho() {

    // Motor traseiro: somente acelerador
    // Sentido original (inverter = false)
    controlarMotor(
        ENB,
        IN3,
        IN4,
        acelerador,
        PWM_MAX_TRACAO,
        ZONA_MORTA_ACELERADOR,
        false
    );

    float volanteAjustado =
        volante * SENSIBILIDADE_VOLANTE;

    volanteAjustado = limitar(volanteAjustado);

    // Motor dianteiro: somente volante
    // Sentido invertido (inverter = true)
    controlarMotor(
        ENA,
        IN1,
        IN2,
        volanteAjustado,
        PWM_MAX_DIRECAO,
        ZONA_MORTA_VOLANTE,
        true
    );
}

// RECEPCAO MQTT

void callback(
    char* topic,
    byte* payload,
    unsigned int length
) {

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

    // Verifica a identificacao do carrinho
    if (!doc["car_id"].is<int>() ||
        doc["car_id"].as<int>() != CAR_ID) {

        Serial.println("Identificacao invalida");

        return;
    }

    // Verifica se os campos existem e sao numericos
    if (!doc["volante"].is<float>() ||
        !doc["acelerador"].is<float>()) {

        Serial.println("Comando incompleto");

        return;
    }

    float novoVolante =
        doc["volante"].as<float>();

    float novoAcelerador =
        doc["acelerador"].as<float>();

    // Verifica limites e valores invalidos
    if (!isfinite(novoVolante) ||
        !isfinite(novoAcelerador) ||

        novoVolante < -1.0f ||
        novoVolante > 1.0f ||

        novoAcelerador < -1.0f ||
        novoAcelerador > 1.0f) {

        Serial.println("Valores fora dos limites");

        return;
    }

    // Atualiza os comandos somente apos validacao
    volante = novoVolante;
    acelerador = novoAcelerador;

    ultimoComando = millis();

    Serial.printf(
        "Volante: %.3f | Acelerador: %.3f\n",
        volante,
        acelerador
    );
}

// CONEXAO WI-FI

void conectarWiFi() {

    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {

        Serial.println("Tentando conectar na rede Wi-Fi");

        pararMotores();

        delay(1000);
    }

    Serial.println("Wi-Fi conectado");

    Serial.print("IP do ESP32: ");
    Serial.println(WiFi.localIP());
}

// CONEXAO MQTT

void conectarMQTT() {

    while (!client.connected()) {

        pararMotores();

        String idCliente = "carrinho-10";

        if (client.connect(idCliente.c_str())) {

            client.subscribe(topico_sub);

            Serial.println("MQTT conectado");

        } else {

            Serial.println("Falha MQTT");

            delay(1000);
        }
    }
}

// SETUP

void setup() {

    Serial.begin(115200);

    configurarMotores();

    conectarWiFi();

    client.setServer(
        mqtt_server,
        mqtt_porta
    );

    client.setCallback(callback);

    conectarMQTT();
}

// LOOP

void loop() {

    // Verifica Wi-Fi
    if (WiFi.status() != WL_CONNECTED) {

        pararMotores();

        acelerador = 0.0f;
        volante = 0.0f;

        conectarWiFi();

        // Evita reutilizar comandos antigos
        ultimoComando = 0;
    }

    // Verifica MQTT
    if (!client.connected()) {

        pararMotores();

        acelerador = 0.0f;
        volante = 0.0f;

        conectarMQTT();

        // Evita reutilizar comandos antigos
        ultimoComando = 0;
    }

    // Processa mensagens MQTT
    client.loop();

    // Timeout de seguranca
    if (millis() - ultimoComando > TIMEOUT_MS) {

        acelerador = 0.0f;
        volante = 0.0f;

        pararMotores();

        return;
    }

    // Controla tracao e direcao separadamente
    controlarCarrinho();
}
