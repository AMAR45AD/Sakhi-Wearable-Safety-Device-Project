
#include <Wire.h>

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);

  Serial.println("ESP32 I2C Started Successfully!");
}

void loop() {
}
