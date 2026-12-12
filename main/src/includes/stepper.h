#pragma once

#include "config.h"

AccelStepper motor(AccelStepper::DRIVER, STEP_PIN, DIR_PIN);

float CurSpeed = 0;

//Initialization
void Init_Stepper();

/* 
   dir = 1  ---> stepper rotates clockwise
   dir = -1 ---> stepper rotates anticlockwise
   dir = 0  ---> stepper stops
*/
void setDir(int dir);

//Stepper moves to the direction "dir"
void MoveN(int dir);