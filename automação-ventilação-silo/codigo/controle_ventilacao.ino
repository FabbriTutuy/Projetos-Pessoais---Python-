
#include <OneWire.h>
#include <DallasTemperature.h>

// Sensores de temperatura
OneWire oneWire1(2);
OneWire oneWire2(3);

DallasTemperature sensor1(&oneWire1);
DallasTemperature sensor2(&oneWire2);

// Controle dos MOSFETs
const int MOSFET_1 = 6;
const int MOSFET_2 = 7;

// Temperatura limite
const float TEMPERATURA_LIMITE = 31.0;

void setup() {
  Serial.begin(9600);

  sensor1.begin();
  sensor2.begin();

  pinMode(MOSFET_1, OUTPUT);
  pinMode(MOSFET_2, OUTPUT);

  digitalWrite(MOSFET_1, LOW);
  digitalWrite(MOSFET_2, LOW);

  Serial.println("Sistema de ventilacao iniciado!");
}

void loop() {

  // Solicita a leitura dos sensores
  sensor1.requestTemperatures();
  sensor2.requestTemperatures();

  float temperatura1 = sensor1.getTempCByIndex(0);
  float temperatura2 = sensor2.getTempCByIndex(0);

  // Exibe as temperaturas
  Serial.print("Sensor 1: ");
  Serial.print(temperatura1);
  Serial.print(" C | Sensor 2: ");
  Serial.print(temperatura2);
  Serial.println(" C");

  // Verifica erros de comunicação
  bool erroSensor =
    temperatura1 == DEVICE_DISCONNECTED_C ||
    temperatura2 == DEVICE_DISCONNECTED_C;

  // Se algum sensor atingir 31°C ou apresentar erro,
  // liga as duas ventoinhas
  if (temperatura1 >= TEMPERATURA_LIMITE ||
      temperatura2 >= TEMPERATURA_LIMITE ||
      erroSensor) {

    digitalWrite(MOSFET_1, HIGH);
    digitalWrite(MOSFET_2, HIGH);

    Serial.println("VENTILACAO LIGADA!");

  } else {

    digitalWrite(MOSFET_1, LOW);
    digitalWrite(MOSFET_2, LOW);

    Serial.println("VENTILACAO DESLIGADA!");
  }

  delay(1000);
}
