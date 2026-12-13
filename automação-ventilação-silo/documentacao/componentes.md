# 🔧 Componentes do Projeto

Este documento apresenta os principais componentes eletrônicos utilizados no desenvolvimento do Sistema Automatizado de Ventilação para Silos, descrevendo suas funções e aplicações no protótipo físico.

## 1. Arduino

**Quantidade:** 1 unidade

O Arduino é o microcontrolador responsável pelo processamento das informações recebidas pelos sensores de temperatura.

Ele executa o código programado e controla o acionamento dos ventiladores de acordo com a temperatura identificada.

## 2. Sensores de Temperatura DS18B20

**Quantidade:** 2 unidades

Os sensores DS18B20 são responsáveis por realizar a medição da temperatura em diferentes pontos do protótipo.

Eles enviam as informações ao Arduino, permitindo o monitoramento contínuo das condições térmicas.

## 3. MOSFET IRLZ44N

**Quantidade:** 2 unidades

Os MOSFETs são utilizados como dispositivos eletrônicos de chaveamento, permitindo controlar o acionamento dos ventiladores por meio dos sinais enviados pelo Arduino.

Cada MOSFET controla um ventilador individualmente.

## 4. Ventiladores de 12 V

**Quantidade:** 2 unidades

Os ventiladores são responsáveis por realizar a circulação de ar no protótipo.

Eles são acionados automaticamente quando a temperatura identificada por qualquer um dos sensores atinge o limite estabelecido na programação.

## 5. Fonte de Alimentação de 12 V

**Quantidade:** 1 unidade

A fonte externa fornece a alimentação elétrica necessária para o funcionamento dos ventiladores.

O Arduino realiza o controle dos MOSFETs, permitindo o acionamento dos ventiladores sem utilizar diretamente a alimentação de 5 V do microcontrolador.

## 6. Resistores e Componentes Auxiliares

**Quantidade:** Conforme a montagem.

Os resistores são utilizados para auxiliar no funcionamento e na proteção das conexões eletrônicas, conforme a necessidade do circuito.

Também são utilizados fios e conexões para interligar os componentes do protótipo.

---

## Funcionamento Integrado

Todos os componentes trabalham em conjunto para realizar o monitoramento e o controle automático da ventilação.

Os sensores DS18B20 enviam as leituras de temperatura ao Arduino. Quando qualquer sensor identifica uma temperatura igual ou superior a 31 °C, o microcontrolador envia sinais aos MOSFETs, acionando simultaneamente os dois ventiladores.

Dessa maneira, o sistema realiza o controle automático da ventilação de acordo com as condições de temperatura identificadas.