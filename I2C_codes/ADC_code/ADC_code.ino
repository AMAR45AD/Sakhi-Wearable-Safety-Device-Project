



#define VOLTAGE_PIN 34

const float R1 = 10000.0;
const float R2 = 20000.0;

void setup() {
  Serial.begin(115200);
  analogSetPinAttenuation(VOLTAGE_PIN, ADC_11db);
}

void loop() {
  uint32_t total = 0;

  for (int i = 0; i < 30; i++) {
    total += analogReadMilliVolts(VOLTAGE_PIN);
    delay(10);
  }

  float pinVoltage = (total / 30.0) / 1000.0;

  float outputVoltage =
    pinVoltage * (R1 + R2) / R2;

  Serial.print("GPIO34: ");
  Serial.print(pinVoltage, 3);

  Serial.print(" V | MT3608: ");
  Serial.print(outputVoltage, 3);

  Serial.println(" V");

  delay(1000);
}
