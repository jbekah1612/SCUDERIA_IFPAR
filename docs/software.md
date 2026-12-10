# Software

## 1. Visão geral

O software é responsável pelo controle eletrônico do carrinho, permitindo a comunicação entre o ESP32 e o sistema de controle externo.

## 2. Tecnologias utilizadas

- ESP32 WROOM
- Arduino IDE
- C++
- MQTT
- Wi-Fi
- ArduinoJson

## 3. Funcionalidades

- Conexão Wi-Fi e MQTT
- Via JSON: recebe e interpreta os valores do volante, acelerador e identificação do carrinho
- Na ausência de um sistema de direção mecânico, calcula individualmente a velocidade de cada motor para permitir curvas à direita e à esquerda, além de movimentos para frente e para trás
- Controle de velocidade via PWM
- Exibe informações sobre a conexão e os comandos recebidos por meio do Monitor Serial

## 4. Código-fonte

O código principal do projeto está disponível em:

[carrinho-4.ino](./codigo/carrinho-4.ino)

## 5. Atualizações

| Versão | Descrição |
|--------|-------------|
| [carrinho-1.ino](./codigo/carrinho-1.ino) | O código foi elaborado com o objetivo de testar a comunicação ESP32-> Driver-> Motores e faz com que as rodas girem para frente durante 3 segundos, parem (3 seg) e girem para o sentido oposto (3 seg). |
| [carrinho-2.ino](./codigo/carrinho-2.ino) | Comunicação via Monitor Serial |
| [carrinho-3.ino](./codigo/carrinho-3.ino) | Teste da comunicação MQTT por controle provisório (celular) |
| [carrinho-4.ino](./codigo/carrinho-4.ino) | Comunicação volante-esp32 | 
