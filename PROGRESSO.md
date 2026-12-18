# 📅 REGISTRO DE PROGRESSO
### Projeto Integrador — Competição de Carrinhos

<p align="center">
  <strong>Equipe SCUDERIA IFPAR</strong><br>
  IFRN — Campus Parnamirim<br>
  Turma: MECA3M<br>
  Professor técnico: Jefferson Doolan
</p>

---

## 📌 Sobre este documento

Este arquivo tem como finalidade registrar o andamento semanal do desenvolvimento do projeto, documentando as atividades planejadas, tarefas concluídas, dificuldades encontradas, decisões técnicas e próximos passos.

Os registros são mantidos em ordem cronológica, permitindo acompanhar a evolução do veículo desde o planejamento inicial até sua conclusão.

> **Importante:** os registros anteriores não devem ser apagados. Caso ocorram mudanças no planejamento, elas devem ser documentadas e justificadas.

---

# 🗓️ Histórico de desenvolvimento

## Semana 1 — 16/09/2026 a 22/09/2026

### 📋 Planejado
- Organização inicial do repositório.
- Pesquisa inicial.

### ✅ Concluído
- Organização inicial do repositório.
- Pesquisa inicial.

---

## Semana 2 — 23/09/2026 a 29/09/2026

### 📋 Planejado
- Testar componentes e executar montagens simples (elétrica e eletrônica).
- Testar os primeiros códigos.
- Definir a arquitetura geral.

### ✅ Concluído
- Montagem do kit e teste dos componentes.
- Teste de outros motores.
- Elaboração do primeiro código no simulador Tinkercad.
- Teste do código desenvolvido.

### ⚙️ Decisões técnicas
- Estudar a possibilidade de utilizar um celular como controle do carrinho.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Código para avançar, parar e dar ré. | Resultado satisfatório e dentro do esperado. |

### ➡️ Próximas ações
- Avaliar a possibilidade de implementar outros motores.

---

## Semana 3 — 30/09/2026 a 06/10/2026

### 📋 Planejado
- Avançar nos testes da semana anterior.
- Identificar e solucionar possíveis falhas.
- Atualizar a documentação.

### ✅ Concluído
- Soldagem das baterias e integração da alimentação ao circuito.
- Atualização do código para comunicação via MQTT.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Alimentação do circuito com baterias. | Resultado satisfatório. Os motores responderam bem à alimentação. |

### ➡️ Próximas ações
- Testar a comunicação MQTT.

---

## Semana 4 — 07/10/2026 a 20/10/2026

### 📋 Planejado
- Finalizar detalhes importantes relacionados ao controle do carrinho.
- Ajustar o circuito elétrico.
- Implementar o envio de mensagens JSON.
- Finalizar o código funcional.
- Atualizar a documentação.

### ✅ Concluído
- Teste com código de controle remoto por celular utilizando MQTT.

### ⚙️ Decisões técnicas
- Ajustar os parâmetros de dirigibilidade, especialmente nas curvas.
- Alterar o modo de comunicação entre a interface de controle e o ESP32, buscando maior confiabilidade durante a operação.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Primeira comunicação MQTT. | O carrinho respondeu bem aos comandos enviados pelo código do microcontrolador. Durante os testes, foi identificada a presença de tensão da bateria na conexão USB, devido à ausência de proteção adequada no ESP32. |

### ➡️ Próximas ações
- Melhorar a dirigibilidade do veículo.

---

### 🎓 Demonstração preparada para a AP1

Apresentação dos seguintes elementos:
- Arquitetura geral do projeto.
- Circuito eletrônico.
- Código desenvolvido.
- Demonstração prática dos comandos.

### 📊 Situação geral na AP1

**Entregas parcialmente concluídas:**
- Demonstração dos sistemas mecânico e eletrônico.

**Justificativas:**
- Alguns integrantes apresentaram dificuldades relacionadas à utilização do GitHub.
- Devido a uma falha de comunicação entre os integrantes, a documentação não foi atualizada por todos os responsáveis.

---

## Semana 5 — 21/10/2026 a 27/10/2026

### 📋 Planejado
- Avaliar melhorias na arquitetura mecânica.
- Analisar a utilização de outros motores e componentes eletrônicos.
- Planejar a integração de uma PCB.
- Preparar o código final.

### ✅ Concluído
- Disponibilização de uma nova estrutura mecânica, cedida por um dos integrantes da equipe.
- Atualização do código para receber comandos do volante.

### ❌ Não concluído
- Realização dos testes práticos do código atualizado.

### ⚠️ Problemas ou impedimentos
- Foi identificado que o regulador do microcontrolador havia sido danificado durante o último teste, em decorrência de um aumento de tensão provocado pela alimentação da bateria.
- Com o problema, não foi possível gravar um novo código no ESP32.

### ⚙️ Decisões técnicas
- A data da avaliação foi alterada para o dia 20/10.

### 🎓 Demonstração preparada para a AP1
- Apresentação da arquitetura geral do projeto.

### ➡️ Próximas ações
- Transferir o sistema eletrônico para a nova estrutura mecânica.
- Testar o código utilizando o volante.

---

## Semana 6 — 28/10/2026 a 10/11/2026

### 📋 Planejado
- Realizar a montagem e os testes considerando o planejamento atualizado e os novos componentes adquiridos.
- Realizar a Avaliação 1 da segunda etapa.

### ⚠️ Problemas ou impedimentos
- Não foi possível realizar os testes com o volante nem implementar alterações no sistema, pois o carrinho ficou inacessível, armazenado em um espaço compartilhado que estava trancado.
- A avaliação não chegou a ser marcada.

---

## Semana 7 — 11/11/2026 a 17/11/2026

### 📋 Planejado
- Realizar testes gerais.
- Atualizar os registros do projeto.
- Identificar e solucionar possíveis falhas.

### ✅ Concluído
- Realização de testes utilizando o volante de controle.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Verificar se os comandos enviados pelo volante são executados. | O carrinho respondeu adequadamente aos comandos, realizando movimentos simples e curvas. |

### ➡️ Próximas ações
- Transferir os sistemas eletrônicos para o novo chassi, considerando que o código foi validado.
- Integrar uma câmera utilizando um celular.

---

## Semana 8 — 18/11/2026 a 24/11/2026

### 📋 Planejado
- Período de testes, atualização de registros e resolução de possíveis falhas.

### ✅ Concluído
- Compra da nova estrutura.

### ➡️ Próximas ações
- Estudar adaptações para a nova estrutura do carrinho.

---

## Semana 9 — 25/11/2026 a 1/12/2026

### 📋 Planejado
- Período de testes, atualização de registros e resolução de possíveis falhas.

### ✅ Concluído
- Conseguimos um novo esp-32.

### ⚠️ Problemas ou impedimentos
- Identificamos que o microcontrolador estava com defeito.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Comunicação a fim de validar a parte eletrônica e mecânica. | Não foi possível validar, pois o esp-32 estava com defeito. |

### ➡️ Próximas ações
- Testar códigos na estrutura.

---

## Semana 10 — 2/12/2026 a 8/12/2026

### 📋 Planejado
- Validação do veículo.

### ✅ Concluído
- O código foi adaptado com alterações relativas a nova estrutura.

### ➡️ Próximas ações
- Testar o novo código.

---

## Semana 11 — 9/12/2026 a 15/12/2026

### 📋 Planejado
- Treino oficial e homologação.

### ✅ Concluído
- Testes finais.

### ⚠️ Problemas ou impedimentos
- Ponte H apitando e desarmando o sistema.

### ⚙️ Decisões técnicas
- Trocar ponte H.

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Teste com o código mais recente. | Correções: suavidade e direção do volante. Ponte H apitando. |

### ➡️ Próximas ações
- Trocar ponte H.
- Definir estrutura da câmera.

---

## Ajustes finais - 16/12/2026

### ✅ Concluído
- Ponte H foi trocada
- Testes de calibração
- Suporte para a câmera(celular) implantado no carro

### 🧪 Testes realizados

| Teste | Resultado |
|:---|:---|
| Teste com a nova ponte H | Resultado satisfatório, pois parou de desarmar o sistema |
| Testes de calibração | A sensibilidade do volante precisou ser alterada outras vezes |

# 📈 Considerações gerais

O desenvolvimento da SCUDERIA IFPAR passou por diferentes etapas, desde a organização inicial e os primeiros testes de componentes até a implementação da comunicação MQTT e a validação dos comandos enviados pelo volante.

Durante esse processo, foram identificados desafios relacionados à alimentação elétrica, à disponibilidade dos componentes e à integração dos sistemas.

Apesar dos impedimentos, a equipe conseguiu avançar na estruturação do projeto e validar funcionalidades importantes para o funcionamento do veículo.

Os próximos registros deverão acompanhar a integração dos sistemas no novo chassi, a implementação da câmera e os testes gerais de funcionamento.

---

<p align="center">
  <strong>SCUDERIA IFPAR</strong><br>
  IFRN — Campus Parnamirim<br>
  <em>Projeto Integrador • MECA3M</em>
</p>
