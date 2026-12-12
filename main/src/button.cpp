#include "includes/button.h"

void Init_Buttons(){
    pinMode(BTN_UP_PIN,   INPUT);
    pinMode(BTN_DOWN_PIN, INPUT);
    pinMode(BTN_L_PIN,    INPUT);
    pinMode(BTN_R_PIN,    INPUT);
}

Control Button_Update(){
    Control res = {0,0};

    // Read buttons
    bool right = digitalRead(BTN_R_PIN);
    bool left  = digitalRead(BTN_L_PIN);
    bool up    = digitalRead(BTN_UP_PIN);
    bool down  = digitalRead(BTN_DOWN_PIN);

    // Calculate movement directions
    res.dir    = right - left;
    res.height = up - down;

    return res;
}

