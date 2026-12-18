// motores.cpp
// funciones del motor de elevacion

#include "../includes/config.h"
#include "../includes/motores.h"

void iniciarMotor() {
  pinMode(PIN_ENA, OUTPUT);
  pinMode(PIN_IN1, OUTPUT);
  pinMode(PIN_IN2, OUTPUT);
  motor(0);
}

void motor(int senal) {
  if (senal == 1) {
    digitalWrite(PIN_IN1, HIGH);
    digitalWrite(PIN_IN2, LOW);
    analogWrite(PIN_ENA, VEL_MOTOR);
  }
  if (senal == -1) {
    digitalWrite(PIN_IN1, LOW);
    digitalWrite(PIN_IN2, HIGH);
    analogWrite(PIN_ENA, VEL_MOTOR);
  }
  if (senal == 0) {
    digitalWrite(PIN_IN1, LOW);
    digitalWrite(PIN_IN2, LOW);
    analogWrite(PIN_ENA, 0);
  }
}