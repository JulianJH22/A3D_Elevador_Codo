#include "src/includes/stepper"

#define JOY_X    A0

const int   CENTRO      = 512;
const int   ZONA_MUERTA = 40;     // evita que el motor se mueva con el joystick en reposo

unsigned long ultimaLectura = 0;

void setup() {
  Init_Stepper();
}

void loop() {
  // Leer el joystick solo cada 20 ms para no frenar los pulsos
  if (millis() - ultimaLectura >= 20) {
    ultimaLectura = millis();

    int lectura = analogRead(JOY_X) - CENTRO;
    int dir = 0;

    if (lectura > ZONA_MUERTA) {
      dir = 1;
    } else if (lectura < -ZONA_MUERTA) {
      dir = -1;
    }
  }

  MoveN();   // da un paso si toca
}