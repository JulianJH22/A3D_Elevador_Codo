#include "includes/stepper.h"

//Initialization
void Init_Stepper(){
    pinMode(EN_PIN, OUTPUT);
    digitalWrite(EN_PIN, LOW);      // habilita el driver (activo en LOW)
    motor.setMaxSpeed(VEL_MAX);
}
/* 
   dir = 1  ---> stepper rotates clockwise
   dir = -1 ---> stepper rotates anticlockwise
   dir = 0  ---> stepper stops
*/
void setDir(int dir){
  
    float objetcive = 0.0f;

    if      (dir == 1)  objective = VEL_MAX;
    else if (dir == -1) objective = -VEL_MAX;

    // Smooth speed transition
    if      (CurSpeed < objective) CurSpeed = min(velActual + ACC_MAX, objective);
    else if (CurSpeed > objective) CurSpeed = max(velActual - ACC_MAX, objective);

    motor.setSpeed(CurSpeed);
}

//Stepper moves to the direction "dir"
void MoveN(int dir){
    setDir(dir);
    motor.runSpeed();   // da un paso si toca
}