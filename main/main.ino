#include "src/includes/motores.h"

unsigned long ultimaLectura = 0;

int dir = 0;

void setup() {
 iniciarMotor();
}

void loop() {

if (millis() - ultimaLectura >= 2000) {
    ultimaLectura = millis();
    if (dir == 1) dir = 0;
    else if (dir == 0) dir = -1;
    else if (dir == -1) dir = 1;
}

  MoveN_Stepper(dir);   // da un paso si toca

}