#pragma once

#include "config.h"

//Debouncer struct
struct Debouncer {
    bool state = false;
    bool lastRead = false;
    unsigned long lastChange = 0;
};

//Initialization
void Init_Buttons();

//Button signal update
Control Button_Update();

//Debouncer
bool Debounce(int pin, Debouncer &btn);