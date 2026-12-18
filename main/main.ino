#include "src/includes/motores.h"
#include "src/includes/button.h"
#include "src/includes/stepper.h"

unsigned long ultimaLectura = 0;

Control senal;


void setup() {
  Init_Stepper();
  iniciarMotor();
  Init_Buttons();
}

void loop() {

  if (millis() - ultimaLectura >= 20) {
    ultimaLectura = millis();

    senal = Button_Update();
  }

  MoveN_Stepper(senal.dir);   // da un paso si toca
  MoveN_motor(senal.height);
}