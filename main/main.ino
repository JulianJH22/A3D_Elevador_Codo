#include "src/includes/button.h"
Control res = {0,0};

void setup() {
  Init_Buttons();
  Serial.begin(9600);
}

void loop() {

  res = Button_Update();
  Serial.print(res.dir);
  Serial.print(", ");
  Serial.println(res.height);

}