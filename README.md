# 🏎️ SCUDERIA IFPAR
### Projeto Integrador — Competição de Carrinhos

<p align="center">
  <strong>IFRN — Campus Parnamirim</strong><br>
  <strong>Turma: MECA3M</strong><br>
  Professor técnico: Jefferson Doolan
</p>

---

## 📌 Sobre o projeto

A **SCUDERIA IFPAR** é uma equipe formada por estudantes do curso técnico em Mecatrônica do IFRN — Campus Parnamirim, com o objetivo de desenvolver um veículo terrestre em pequena escala para participar da Competição de Carrinhos do Projeto Integrador.

O projeto envolve a aplicação prática de conhecimentos de mecânica, eletrônica, programação e sistemas de comunicação, reunindo diferentes áreas da mecatrônica em um único sistema.

O desenvolvimento é realizado de forma colaborativa, com responsabilidades distribuídas entre os integrantes e integração contínua dos subsistemas do veículo.

---

## 👥 Equipe

Cada integrante possui uma área principal de atuação, contribuindo para o desenvolvimento e funcionamento do veículo.

| Integrante | Área de atuação | Responsabilidades |
|:---|:---|:---|
| **Allane Beatriz** | Piloto | Testes de dirigibilidade, calibração e operação do veículo. |
| **José Heitor** | Mecânica | Desenvolvimento do chassi, direção, transmissão e montagem. |
| **Ian Ariel** | Projeto e documentação | Arquitetura, desenhos técnicos e organização documental. |
| **João Pedro** | Eletrônica e integração elétrica | Alimentação, drivers, motores, sensores e conexões elétricas. |
| **Jacklliny** | Software e controle | Comunicação, programação, controle, sensores e automação. |

---


## 🎯 1. Objetivo

Desenvolver um veículo terrestre em pequena escala, capaz de percorrer a pista estabelecida pela organização da competição, atendendo aos requisitos técnicos do regulamento.

O veículo deverá integrar os sistemas mecânicos, eletrônicos e computacionais, utilizando a interface de controle disponibilizada pela organização para receber comandos e executar os movimentos desejados.

---

## 💡 2. Conceito da solução

A equipe está desenvolvendo uma plataforma robótica móvel com tração diferencial, utilizando dois motores de corrente contínua para realizar a movimentação do veículo.

A proposta é integrar os componentes de controle, alimentação e acionamento em uma arquitetura compacta, permitindo o controle dos movimentos por meio da comunicação com o sistema da organização.

### Configuração do veículo

| Subsistema | Solução |
|:---|:---|
| Tração | Diferencial com dois motores DC |
| Direção | Controle diferencial dos motores |
| Controlador principal | ESP32 |
| Driver de motores | L298N |
| Câmera embarcada | Câmera do smartphone Infinix Hot 60 Pro+  |
| Alimentação | Baterias 18650 |


---

## ⚙️ 3. Arquitetura do sistema

O veículo será organizado em subsistemas integrados, responsáveis pela comunicação, processamento dos comandos, acionamento dos motores e transmissão de informações.

[`docs/arquitetura`](docs/arquitetura)

### Fluxo geral de funcionamento

```text
             SISTEMA DA ORGANIZAÇÃO
                       |
                       | UDP
                       v
                    ESP32
                       |
          +------------+------------+
          |            |            |
          v            v            v
      Motores       Sensores     Atuadores
          |
          v
    MOVIMENTAÇÃO
      DO VEÍCULO

    Câmera embarcada
          |
          v
    Transmissão de vídeo

    ESP32
      |
      v
    MQTT
      |
      v
    TELEMETRIA
```

### Subsistemas

- **Mecânica:** responsável pela estrutura física, montagem, sustentação e movimentação do veículo.
- **Eletrônica:** responsável pelas conexões, circuitos, acionamento dos motores e integração dos componentes.
- **Software:** responsável pelo processamento dos comandos e controle das funções do veículo.
- **Comunicação:** responsável pela troca de informações entre o veículo e o sistema da organização.
- **Alimentação:** responsável pelo fornecimento e distribuição de energia para os componentes.

---
## 📊 4. Estado de desenvolvimento

O desenvolvimento será acompanhado por meio de etapas, permitindo visualizar o andamento das atividades e identificar as pendências.

### Checklist de desenvolvimento

- [X] Definição da arquitetura geral
- [X] Projeto mecânico inicial
- [X] Diagrama elétrico inicial
- [X] Comunicação com o sistema da organização
- [X] Controle dos motores em bancada
- [X] Integração mecânica
- [X] Integração eletroeletrônica
- [X] Teste do veículo em movimento
- [X] Integração da câmera
- [X] Testes gerais e ajustes finais


---

## 📅 5. Planejamento e progresso

O acompanhamento das atividades será realizado semanalmente, registrando as tarefas planejadas, executadas e pendentes.

[`PROGRESSO.md`](PROGRESSO.md)

---

## 📁 6. Organização da documentação

A documentação técnica do projeto será organizada para facilitar a consulta, atualização e manutenção das informações.

```text
SCUDERIA-IFPAR/
│
├── README.md
├── PROGRESSO.md
│
└── docs/
    ├── arquitetura/
    ├── mecanica/
    ├── eletronica/
    ├── software/
    └── testes/
```

### Documentos técnicos

| Documento | Arquivo / Localização |
|:---|:---|
| Arquitetura geral | [`docs/arquitetura`](docs/arquitetura) |
| Projeto mecânico | [`https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Projeto%20Mec%C3%A2nico.pdf`](https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Projeto%20Mec%C3%A2nico.pdf) |
| Diagrama elétrico | [`https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Diagrama%20El%C3%A9trico.pdf`](https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Diagrama%20El%C3%A9trico.pdf) |
| Documentação do software | [`docs/software`](docs/software) |
| Lista de materiais | [`https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Lista%20de%20Materiais.pdf`](https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/Lista%20de%20Materiais.pdf) |
| Registros de testes | [`https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/testes.docx`](https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/testes.docx) |

---

## 🔩 7. Materiais e componentes

Relação dos principais componentes utilizados na construção do veículo.

| Componente | Quantidade | Origem | Situação |
|:---|:---:|:---|:---|
| ESP32 | 1 | Kit da organização | Disponível |
| Motor DC | 2 | Kit da organização | Disponível |
| Driver L298N | 1 | Kit da organização | Disponível |
| Baterias | 2 | Kit da organização | Disponível |
| Câmera | 1 | Smartphone Infinix Hot 60 Pro+ | Disponível |

---


## 📡 8. Comunicação com a organização

A comunicação entre o sistema de controle da organização e o veículo será realizada por meio de protocolos específicos.

### Recebimento de comandos

| Parâmetro | Configuração |
|:---|:---|
| Protocolo | UDP Unicast |
| Porta | `5000` |
| Formato | JSON em UTF-8 |
| Frequência nominal | 60 Hz |

**Exemplo de mensagem recebida:**

```json
{
  "sequencia": 123,
  "volante": 0,
  "aceleracao": 0,
  "habilitado": true
}
```

### Envio de telemetria

| Parâmetro | Configuração |
|:---|:---|
| Protocolo | MQTT 3.1.1 sobre TCP |
| Porta | `1883` |
| Tópico previsto | `carrinhos/<equipe>/telemetria` |

Os dados definitivos da telemetria serão estabelecidos em conjunto com os professores e a organização da competição.

---

## 🧪 9. Testes e validação

Os testes serão realizados durante todo o desenvolvimento, verificando o funcionamento individual dos componentes e a integração dos sistemas.

| Data | Teste realizado | Resultado | Próxima etapa |
|:---:|:---|:---|:---|
| 22/09/2026 | Teste dos componentes eletrônicos e dos motores | Positivo | Montagem do circuito |
| 23/09/2026 | Montagem do carrinho e do circuito | Positivo | Integracão da aimentação |
| 24/09/2026 | Soldagem das baterias e integração da alimentação no circuito | Positivo | Testes com o código |
| 25/09/2026 | Realização dos primeiros testes com o codigos| Positivo | Testes de funcionamento |
| 05/10/2026 | Revisão geral e testes com alguns códigos | Positivo | Testes via Wi-Fi |
| 07/10/2026 | Testes com o código de controle remoto via Wi-Fi | Positivo | Novos testes com alteração no código |
| 16/10/2026 | Realização de novos testes com alterações no código | Positivo | Teste com o volante |
| 27/10/2026 | Primeiro teste com o código para o volante | Positivo | Atualização no código do volante |
| 12/11/2026 | Novos testes com o código do volante atualizado | Positivo | Últimas atualizações no código |
| 16/11/2026 | Últimos testes no volante com o código atualizado | Positivo | Montagem do circuito na nova estrutura | 
| 25/11/2026 | Atualização na estrura juntamente com novos testes de funcionamento | Positivo | Novos testes |
| 01/12/2026 | Testes de comunicação com a nova estrutura | Positivo | Atualização no código do volante | 
| 10/12/2026 | Testes de comunicação com o volante | Positivo | Teste com volante | 
| 11/12/2026 | Testes com o volante na nova estrutura | Positivo | Modificação no código | 
| 14/12/2026 | Primeiros testes com a câmera e volante ao mesmo tempo | Positivo | Testes gerais | 
| 15/12/2026 | Testes gerais do funcionamnto do carrinho | Positivo | Ultimos testes  | 
| 17/12/2026 | Ultimos testes antes da corrida | Positivo | Corrida | 








Os registros detalhados deverão ser armazenados em [`https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/testes.docx`](https://github.com/jbekah1612/SCUDERIA_IFPAR/blob/main/docs/testes.docx).

---

## 📝 10. Observações

Espaço destinado ao registro de decisões técnicas, alterações na arquitetura, dificuldades encontradas e outras informações relevantes para o desenvolvimento.

---

<p align="center">
  <strong>SCUDERIA IFPAR</strong><br>
  IFRN — Campus Parnamirim<br>
  <em>Projeto Integrador • MECA3M</em>
</p>
