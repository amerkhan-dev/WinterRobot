#include <Arduino.h>

// Bring-up check: proves the board flashes, runs, and talks over USB.
// Replace this once the motor code starts.

void setup() {
  Serial.begin(115200);
}

void loop() {
  Serial.printf("alive, uptime %lu ms\n", millis());
  delay(1000);
}
