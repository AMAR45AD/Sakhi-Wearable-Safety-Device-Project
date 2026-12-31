

#define VOLTAGE_PIN 34

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  analogSetPinAttenuation(VOLTAGE_PIN, ADC_11db);
}

void loop() {
  unsigned long total = 0;

  // Average 20 readings
  for (int i = 0; i < 20; i++) {
    total += analogReadMilliVolts(VOLTAGE_PIN);
    delay(10);
  }

  float adcVoltage = (total / 20.0) / 1000.0;

  // Calculate actual MT3608 output
  float outputVoltage = adcVoltage * (14.7 / 4.7);

  Serial.print("ADC Voltage: ");
  Serial.print(adcVoltage, 3);
  Serial.println(" V");

  Serial.print("MT3608 Output: ");
  Serial.print(outputVoltage, 2);
  Serial.println(" V");

  Serial.println("--------------------");

  delay(1000);
}


