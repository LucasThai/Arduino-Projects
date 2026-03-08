#include "esp_system.h"

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println(ESP.getChipModel());
}

void loop() {}
