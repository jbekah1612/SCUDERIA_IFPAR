#include <WiFi.h>
#include <PubSubClient>

const char* ssid = "";
const char* password = "";

const char* mqqtServer = "broker.emqx.io";
const int mqttPort = 1883;
const char* mqttTopic = "carrinho/comando";

WiFiClient espClient;
PubSubClient client(espClient);

const int enA = 23, in1 = 22, in2 = 21;
const int enB = 18, in3 = 5, in4 = 19;

void setup() {

  Serial.begin(9600);

  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  Stop();
  conectarWiFi();
  client.setServer(mqqtServer, mqttPort);

  client.setCallback(callback);

  Serial.println("Tudo pronto!");
  Serial.println("Envie um JSON pelo Monitor Serial.");
}

void loop() {

if(!client.connected()) {
conectarMQTT();
}

client.loop();

  if (Serial.available() > 0) {

    String mensagem = Serial.readStringUntil('\n');
    mensagem.trim();

    if (mensagem.length() > 0) {

      Serial.print("JSON recebido: ");
      Serial.println(mensagem);

      processarJSON(mensagem);
    }
  }
}

void conectarWiFi() {

Serial.println();
Serial.print("Conectando ao WiFi: ");
Serial.println(ssid);

WiFi.begin(ssid, password);

while (WiFi.status() != WL_CONNECTED) {
delay(500);
Serial.print(".");
}
Serial.println();
Serial.println("WiFi conectado");
Serial.print("IP do ESP32: ");
Serial.println(WiFi.localIP());
}

//Conexão mqtt
void conectarMQTT() {

while (!client.connected()) {
Serial.println("Conectando ao MQTT...");

String clientID ="ESP32CARRINHO";
clientID += String(random(0xffff), HEX);

if(client.connect(clientID.c_)

void processarJSON(String mensagem) {

  int inicioCom = mensagem.indexOf("\"comando\":\"");

  if (inicioCom == -1) {

    Serial.println("Erro: campo comando nao encontrado.");

    return;
  }

  // Pula o texto:
  // "comando":"
  inicioCom += 11;

  // Procura a proxima aspas
  int fimComando = mensagem.indexOf("\"", inicioCom);

  if (fimComando == -1) {

    Serial.println("Erro: comando invalido.");

    return;
  }

  // Extrai o comando
  String comando = mensagem.substring(
    inicioCom,
    fimComando
  );


  int inicioVelocidade = mensagem.indexOf("\"velocidade\":");

  if (inicioVelocidade == -1) {

    Serial.println("Erro: campo velocidade nao encontrado.");

    return;
  }

  // Pula o texto:
  // "velocidade":
  inicioVelocidade += 13;

  // Procura a virgula ou o fechamento }
  int fimVelocidade = mensagem.indexOf(
    ",",
    inicioVelocidade
  );

  if (fimVelocidade == -1) {

    fimVelocidade = mensagem.indexOf(
      "}",
      inicioVelocidade
    );
  }

  // Extrai a velocidade
  String textoVelocidade = mensagem.substring(
    inicioVelocidade,
    fimVelocidade
  );

  textoVelocidade.trim();

  int velocidade = textoVelocidade.toInt();

  Serial.println("--------------------");

  Serial.print("Comando: ");
  Serial.println(comando);

  Serial.print("Velocidade: ");
  Serial.println(velocidade);

  Serial.println("--------------------");


  if (comando == "frente") {

    frente(velocidade);
  }

  else if (comando == "tras") {

    tras(velocidade);
  }

  else if (comando == "direita") {

    direita(velocidade);
  }

  else if (comando == "esquerda") {

    esquerda(velocidade);
  }

  else if (comando == "parar") {

    Stop();
  }

  else {

    Serial.println("Comando desconhecido!");
  }
}

void frente(int velocidade) {

  // Motor direito
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  // Motor esquerdo
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  // Velocidade
  analogWrite(enA, velocidade);
  analogWrite(enB, velocidade);

  Serial.println("Movimento: FRENTE");
}

void tras(int velocidade) {

  // Motor direito
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  // Motor esquerdo
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);

  analogWrite(enA, velocidade);
  analogWrite(enB, velocidade);

  Serial.println("Movimento: TRAS");
}

void direita(int velocidade) {

  // Motor direito parado
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);

  // Motor esquerdo para frente
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);

  analogWrite(enA, 0);
  analogWrite(enB, velocidade);

  Serial.println("Movimento: DIREITA");
}

void esquerda(int velocidade) {

  // Motor esquerdo parado
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

  // Motor direito para frente
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  analogWrite(enA, velocidade);
  analogWrite(enB, 0);

  Serial.println("Movimento: ESQUERDA");
}

void Stop() {

  analogWrite(enA, 0);
  analogWrite(enB, 0);

  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);

  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);

  Serial.println("Movimento: PARADO");
}
