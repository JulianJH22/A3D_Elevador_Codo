#pragma once

#include <Arduino.h>

//Necessary libraries
#include "libraries/AccelStepper/src/AccelStepper.h"


//Stepper connections
#define STEP_PIN 3
#define DIR_PIN  4
#define EN_PIN   5

//Stepper constants
const long  VEL_MAX = 200;   // steps/second
const float ACC_MAX = 20;     // Max change in speed

