// This is C++. The Arduino library gives us ready-made functions for the ESP32
// (Serial, millis, delay), so we don't have to control the chip directly.
//
// What this file does: prints an "alive" message once a second. It proves the
// board can be flashed, runs our code, and can talk to the laptop.
// Replace it once the motor code starts.

// Pulls in the Arduino functions. Without it, the compiler wouldn't know what
// Serial, millis or delay are.
#include <Arduino.h>

// There is no main() here because the Arduino library already has the startup
// code. It calls our setup() once, then calls our loop() over and over.

// Runs once, each time the board powers on or resets.
// "void" means the function doesn't return a value.
void setup() {
  // Open the serial link, which carries text over the USB cable.
  // 115200 is the speed in bits per second. The laptop has to use the same
  // number (monitor_speed in platformio.ini), or the text shows up as garbage.
  Serial.begin(115200);
}

// Runs again and again until the power is cut.
void loop() {
  // Print one line of text, using the same format codes as printf in C.
  //   millis()  milliseconds since the board started, as an unsigned long
  //   %lu       the spot where that unsigned long gets printed
  //   \n        ends the line
  Serial.printf("alive, uptime %lu ms\n", millis());

  // Wait 1000 ms (1 second), so we get one message a second and not a flood.
  // Nothing else in loop() can run during a delay. That's fine for this test,
  // but the control code will need to keep running instead of waiting like this.
  delay(1000);
}
