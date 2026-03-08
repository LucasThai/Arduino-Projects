#include <Arduino.h>
void setup() {
  ledcSetup(0, 5000, 8);
  ledcAttachPin(18, 0);
}

void loop() {
  for(int duty = 0; duty <= 255; duty++){
    ledcWrite(0,duty);
    delay(5);
  }
  for(int duty = 255; duty >= 0; duty--){
    ledcWrite(0,duty);
    delay(5);
  }
}
