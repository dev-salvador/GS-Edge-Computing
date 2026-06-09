# SATSYNC

## Descrição do Projeto

O SATSYNC é um sistema inspirado em tecnologias utilizadas na indústria espacial para otimizar a coleta e sincronização de dados em dispositivos remotos. A solução simula o funcionamento de sensores inteligentes que permanecem em modo de economia de energia e realizam leituras apenas em momentos programados.

O projeto utiliza um sensor de luminosidade para representar a coleta de dados ambientais, um relógio de tempo real (RTC) para controle temporal das operações e um sistema de sincronização que simula a comunicação entre dispositivos distribuídos.

---

# Objetivo da Solução

Desenvolver um sistema capaz de:

* Realizar coletas periódicas de dados ambientais.
* Reduzir o consumo energético através de ciclos programados de operação.
* Simular processos de sincronização inspirados em sistemas espaciais.
* Demonstrar conceitos aplicados em sensores remotos e Internet das Coisas (IoT).
* Representar aplicações de tecnologias espaciais na solução de problemas terrestres.

---

# Problema

Sensores remotos frequentemente operam em regiões com infraestrutura limitada de energia e comunicação. Em muitos casos, esses dispositivos precisam permanecer ativos por longos períodos utilizando baterias ou fontes de energia limitadas.

Manter sistemas operando continuamente aumenta o consumo energético e reduz sua autonomia. Além disso, a falta de sincronização eficiente pode comprometer a coleta e a organização dos dados.

O SATSYNC busca solucionar esse problema por meio de uma estratégia de sincronização temporal e coleta programada, inspirada em tecnologias utilizadas por satélites e sistemas espaciais.

---

# Público-Alvo

A solução foi projetada para aplicações que utilizam sensores remotos e sistemas de monitoramento distribuídos, incluindo:

* Agricultura inteligente.
* Monitoramento ambiental.
* Estações meteorológicas.
* Sistemas IoT de baixo consumo energético.
* Projetos de pesquisa científica em áreas remotas.
* Infraestruturas de coleta automatizada de dados.

---

# Aplicações

O SATSYNC pode ser aplicado em diferentes cenários, tais como:

### Agricultura de Precisão

Monitoramento de condições ambientais para apoio à tomada de decisões no campo.

### Monitoramento Ambiental

Coleta periódica de dados em áreas de preservação e regiões de difícil acesso.

### Estações Meteorológicas

Registro de informações climáticas em intervalos programados.

### Redes IoT

Gerenciamento inteligente de dispositivos distribuídos com foco em eficiência energética.

### Sistemas Espaciais

Simulação de processos utilizados por satélites para sincronização e coleta de dados.

---

# Tecnologias Utilizadas

## Hardware

* Arduino Uno
* Display LCD 16x2 com interface I2C
* RTC DS1307
* Sensor LDR
* Buzzer
* Push Button
* LEDs indicadores
* Resistores
* Protoboard

## Software

* Arduino IDE
* Linguagem C/C++
* Wokwi Simulator
* GitHub

---

# Funcionamento

O sistema opera em três estados principais:

### Modo Economia

O dispositivo permanece em estado de espera, reduzindo o consumo de energia enquanto aguarda o próximo ciclo de coleta.

### Coleta de Dados

Em intervalos programados pelo RTC, o sistema realiza a leitura do sensor LDR e apresenta os dados coletados no display LCD.

### Sincronização

Ao pressionar o botão de sincronização, o sistema simula um processo de comunicação inspirado em tecnologias espaciais, utilizando sinais visuais e sonoros para indicar a operação.

---

# Estrutura do Circuito

| Componente      | Pino Arduino |
| --------------- | ------------ |
| LED Azul        | D2           |
| LED Amarelo     | D3           |
| LED Vermelho    | D4           |
| Buzzer          | D5           |
| Botão           | D7           |
| Sensor LDR (AO) | A0           |
| LCD SDA         | A4           |
| LCD SCL         | A5           |
| RTC SDA         | A4           |
| RTC SCL         | A5           |

---

# Instruções de Execução

1. Abrir o projeto no simulador Wokwi.
2. Iniciar a simulação.
3. Acompanhar as informações exibidas no display LCD.
4. Alterar a intensidade luminosa do sensor LDR para observar diferentes leituras.
5. Pressionar o botão para executar a sincronização do sistema.
6. Observar as mudanças de estado representadas pelos LEDs e pelo buzzer.

---

# Estrutura do Repositório

```text
SATSYNC/
│
├── sketch.ino
├── diagram.json
├── README.md
└── assets/
```

---

# Projeto Acadêmico

Projeto desenvolvido como atividade prática de Sistemas Embarcados e Arduino, utilizando o simulador Wokwi para demonstrar conceitos de sincronização temporal, eficiência energética e monitoramento remoto inspirados na indústria espacial.
