## Registro de Progresso — Projeto Integrador

**Equipe:** Equipe SCUDERIA IFPAR 
**Turma:** MECA3M 
**Professor técnico:** Jefferson Doolan

Este arquivo deve registrar, de forma objetiva, o andamento semanal do projeto. A equipe não deve apagar registros anteriores. Caso o planejamento mude, a alteração deve ser descrita e justificada.

---

# Semana 1 — 16/09/2026 a 22/09/2026

## Planejado

- Início do planejamento
- Organização inicial do repositório
- Pesquisa inicial

## Concluído

- Início do planejamento
- Organização inicial do repositório
- Pesquisa inicial

---

# Semana 2 — 23/09/2026 a 29/09/2026

## Planejado

- Testar componentes e executar a montagens simples (elétrica e eletrônica)
- Testar os primeiros códigos
- Definir a arquitetura geral

## Concluído

- Montagem do kit e teste dos componentes
- Teste de outros motores
- Elaboração do primeiro código no simulador (Tinkercad)
- Teste do código

## Decisões técnicas da semana

- Trabalhar na utilização de um celular como controle do carrinho

## Testes realizados

| Teste | Resultado |
|---|---|
|Código para avançar, parar e dar ré|Resultado satisfatório e dentro do esperado|

## Próximas ações

- Cogitando a implementação de outros motores

---

# Semana 3 — 30/09/2026 a 06/10/2026

## Planejado

- Avançar nos testes da semana anterior
- Identificar e solucionar possíveis falhas
- Atualizar a documentação

## Concluído

- Soldagem das baterias e incrementação da alimentação no circuito 
- Atualização do código: comunicação via MQTT

## Testes realizados

| Teste | Resultado |
|---|---|
| Alimentação do circuito com baterias | Satisfatório. Os motores respondem bem à alimentação|

## Próximas ações

- Testar a comunicação MQTT

---

# Semana 4 — 07/10/2026 a 20/10/2026

## Planejado

- Finalização de detalhes importantes em relação ao controle do carrinho (circuito elétrico, envio do json, código funcional e documentação)

## Concluído

- Teste com código de controle remoto (celular) via MQTT.

## Decisões técnicas da semana

- Ajustar parâmetros de dirigibilidade (especialmente as curvas)
- Alterar modo de comunicação entre a interface do controle e o esp32, para garantir maior confiança do condutor

## Testes realizados

| Teste | Resultado |
|---|---|
| Primeira comunicação MQTT | O carrinho respondeu bem aos comandos contidos no código do microcontrolador. Identificamos que a tensão da bateria estava chegando no USB devido a uma falta de proteção no esp32.|

## Próximas ações

- Melhorar dirigibilidade 

---

## Demonstração preparada para a AP1

Apresentação da arquitetura geral, circuito eletrônico, código e comandos práticos.

## Situação geral na AP1

### Entregas parcialmente concluídas 

• Demonstração (mecânica, eletrônica)

### Justificativas 

• Alguns alunos tiveram dificuldades em relação ao uso do GitHub e, devido a uma falha de comunicação, não atualizaram a documentação.

---

'''

# Semana 5 — 21/10/2026 a 27/10/2026

## Planejado

- Pensar em melhorias relativas à arquitetura mecânica, motores e demais elementos eletrônicos, integração de PCB e preparação do código final.

## Concluído

- Uma nova estrutura mecânica foi cedida por um dos componentes do grupo.
- O código foi atualizado para receber comandos do volante.

## Não concluído

- O teste do código não conseguiu ser efetivamente realizado.

## Problemas ou impedimentos

- Identificamos que o regulador do microcontrolador foi queimado no último teste (resultado do aumento de tensão provocado pela bateria ligada). Logo, foi impossível introduzir um novo código no esp32

## Decisões técnicas da semana

- A data da avaliação foi alterada para o dia 20/10.

## Demonstração preparada para a AP1

Apresentação da arquitetura geral.

## Próximas ações 

- Transferir o sistema eletrônico para a nova estrutura
- Testar o código com o volante 

---

# Semana 6 — 28/10/2026 a 10/11/2026

## Planejado

- Como planejamento atualizado e outros componentes adquiridos, realizar montagem  e testes.
- Avaliação 1 da etapa 2

## Justificativas 

- Não foi possível realizar os testes com o volante ou alterar qualquer sistema, pois o carrinho ficou inacessível (preso em um compartilhamento trancado).
- A Avaliação não foi marcada.

---

# Semana 7 — 11/11/2026 a 17/11/2026

## Planejado

- Período de testes, atualização de registros e resolução de possíveis falhas.

## Concluído

- Teste com o volante 

## Testes realizados

| Teste | Resultado |
|---|---|
| Averiguar se os comandos enviados pelo volante são executados | O carrinho respondeu bem aos comandos, executando ações simples e curvas|

## Próximas ações

- Com o código validado, tranferir os sistemas para o novo chassi
- Integrar câmera (celular)

---

# Semana 8 — xx/xx/2026 a xx/xx/2026

## Planejado

- 

## Concluído

- ...

## Não concluído

- ...

## Problemas ou impedimentos

- ...

## Decisões técnicas da semana

- ...

## Testes realizados

| Teste | Resultado |
|---|---|
| ... | ... |

## Próximas ações

- ...

---

# Semana 9 — xx/xx/2026 a xx/xx/2026

## Planejado

- 

## Concluído

- ...

## Não concluído

- ...

## Problemas ou impedimentos

- ...

## Decisões técnicas da semana

- ...

## Testes realizados

| Teste | Resultado |
|---|---|

## Próximas ações

- ...

---


