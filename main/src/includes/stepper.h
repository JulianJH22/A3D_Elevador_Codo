#pragma once

#include "config.h"

static AccelStepper motor(AccelStepper::DRIVER, STEP_PIN, DIR_PIN);

static float CurSpeed = 0.0f;

//Initialization
void Init_Stepper();

/* 
   dir = 1  ---> stepper rotates clockwise
   dir = -1 ---> stepper rotates anticlockwise
   dir = 0  ---> stepper stops
*/
void setDir_Stepper(int dir);

//Stepper moves to the direction "dir"
void MoveN_Stepper(int dir);