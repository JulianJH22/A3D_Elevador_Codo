#include "src/includes/button.h"

Control res = {0,0};

void setup() {
  Init_Buttons();
  Serial.begin(9600);
}

void loop() {

  res = Button_Update();
  Serial.println("%d, %d", res.dir, res.height);
}