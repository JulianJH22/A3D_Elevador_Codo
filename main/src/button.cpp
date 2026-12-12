#include "includes/button.h"

void Init_Buttons(){
    pinMode(BTN_UP_PIN,   INPUT);
    pinMode(BTN_DOWN_PIN, INPUT);
    pinMode(BTN_L_PIN,    INPUT);
    pinMode(BTN_R_PIN,    INPUT);
}

static Debouncer btnR;
static Debouncer btnL;
static Debouncer btnUp;
static Debouncer btnDown;

Control Button_Update() {
    Control res = {0, 0};

    bool right = Debounce(BTN_R_PIN, btnR);
    bool left  = Debounce(BTN_L_PIN, btnL);
    bool up    = Debounce(BTN_UP_PIN, btnUp);
    bool down  = Debounce(BTN_DOWN_PIN, btnDown);

    res.dir    = right - left;
    res.height = up - down;

    return res;
}

bool Debounce(int pin, Debouncer &btn) {
    bool reading = digitalRead(pin);
    unsigned long now = millis();

    if (reading != btn.lastRead) {
        btn.lastChange = now;
        btn.lastRead = reading;
    }

    if (now - btn.lastChange >= DEBOUNCE_TIME) {
        btn.state = reading;
    }

    return btn.state;
}
