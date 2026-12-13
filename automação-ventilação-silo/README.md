# 🌾 Sistema Automatizado de Ventilação para Silos

Sistema de monitoramento e controle automático de temperatura para silos de armazenamento de grãos, desenvolvido como Trabalho de Conclusão de Curso (TCC) em Automação Industrial.

O projeto utiliza Arduino, sensores de temperatura e ventiladores para demonstrar a aplicação da automação no controle térmico de um silo.

## 📌 Sobre o Projeto

Durante o armazenamento de grãos, o aumento excessivo da temperatura pode comprometer sua conservação e favorecer condições para o desenvolvimento de fungos.

Pensando nisso, foi desenvolvido um sistema capaz de monitorar a temperatura em diferentes pontos e acionar automaticamente a ventilação quando os valores atingem um limite estabelecido.

O projeto consiste em um protótipo físico que demonstra o funcionamento de um sistema automatizado de controle de temperatura.

## 🎯 Objetivos

- Monitorar a temperatura em diferentes pontos do sistema.
- Identificar aumentos excessivos de temperatura.
- Acionar automaticamente os ventiladores.
- Demonstrar a aplicação de sensores e atuadores em um sistema de automação industrial.
- Desenvolver um sistema de controle automático utilizando Arduino.

## ⚙️ Funcionamento

O sistema utiliza um Arduino para realizar a leitura de dois sensores de temperatura DS18B20.

Os sensores monitoram a temperatura em diferentes pontos do protótipo. Quando qualquer um deles identifica uma temperatura igual ou superior a 31 °C, o Arduino aciona simultaneamente os dois ventiladores.

O acionamento é realizado por meio de dois módulos de controle utilizando MOSFETs, permitindo que o Arduino controle os ventiladores alimentados por uma fonte externa de 12 V.

Dessa forma, o sistema realiza o monitoramento contínuo e automatiza o acionamento da ventilação de acordo com a temperatura identificada.

## 🔧 Componentes Utilizados

| Componente                          |        Quantidade |
| ----------------------------------- | ----------------: |
| Arduino                             |                 1 |
| Sensor de temperatura DS18B20       |                 2 |
| MOSFET IRLZ44N                      |                 2 |
| Ventilador 12 V                     |                 2 |
| Fonte de alimentação 12 V           |                 1 |
| Resistores e componentes auxiliares | Conforme montagem |

## 💻 Tecnologias e Ferramentas

- **Arduino IDE:** desenvolvimento e gravação do código no microcontrolador.
- **C/C++:** linguagem utilizada na programação do Arduino.
- **Git e GitHub:** versionamento e armazenamento do código-fonte.

## 📷 Demonstração do Projeto

### Protótipo físico

<img width="1020" height="768" alt="image" src="https://github.com/user-attachments/assets/84ad23a3-ab05-4456-b704-d44ec61996bf" />

### Circuito eletrônico

<img width="1019" height="753" alt="image" src="https://github.com/user-attachments/assets/d44e686f-5128-49f2-8987-8c9f08f5783b" />

## 📁 Estrutura do Repositório

```text
automacao-ventilacao-silo/
│
├── README.md
│
├── codigo/
│   └── controle_ventilacao.ino
│
├── imagens/
│   ├── prototipo_fisico.jpg
│   └── circuito_eletronico.jpg
│
└── documentacao/
    └── componentes.md
```

## 🚀 Resultados

O desenvolvimento do protótipo permitiu demonstrar a integração entre sensores, microcontrolador e atuadores em um sistema de controle automático.

O projeto apresentou o funcionamento do monitoramento de temperatura e do acionamento automatizado da ventilação, aplicando na prática conceitos estudados durante o curso de Automação Industrial.

## 👨‍💻 Desenvolvedor

**Arthur Fabbri**

Estudante de Automação Industrial, com interesse em programação, tecnologia e desenvolvimento de sistemas.

- GitHub: [@FabbriTutuy](https://github.com/FabbriTutuy)

## 🎓 Contexto Acadêmico

Projeto desenvolvido como Trabalho de Conclusão de Curso (TCC) do curso técnico em Automação Industrial.

**Instituição:** ETEC José Martimiano da Silva

**Curso:** Automação Industrial

---

*Projeto desenvolvido para fins educacionais e demonstrativos.*
