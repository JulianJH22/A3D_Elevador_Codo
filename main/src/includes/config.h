#pragma once

#include <Arduino.h>

//Necessary libraries
#include "libraries/AccelStepper/src/AccelStepper.h"


//Stepper connections
#define STEP_PIN 3
#define DIR_PIN  4
#define EN_PIN   5

//Buttons
#define BTN_UP_PIN    7
#define BTN_DOWN_PIN  8
#define BTN_L_PIN     9
#define BTN_R_PIN     10

//Stepper constants
const long  VEL_MAX = 200;   // steps/second
const float ACC_MAX = 20;     // Max change in speed

//Buttons debounce time
const unsigned long DEBOUNCE_TIME = 30; // ms

//Control structure
struct Control{
    int dir;
    int height;
};

//Elevador motor (H-bridge)
#define PIN_ENA  6
#define PIN_IN1  12
#define PIN_IN2  2

//Elevador motor constants
const int VEL_MOTOR = 150;   // 0 a 255
