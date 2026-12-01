//testing 

#include <Arduino.h>

const int EN_PIN   = D8;  // Active LOW
const int STEP_PIN = D2;
const int DIR_PIN  = D3;

void setup() {
  pinMode(EN_PIN, OUTPUT);
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);

  digitalWrite(EN_PIN, LOW);   // Enable driver outputs
  digitalWrite(DIR_PIN, HIGH); // Set initial direction
}

void loop() {
  // Generate 1600 steps (1 full revolution at 1/8 microstepping)
  for (int i = 0; i < 1600; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(500);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(500);
  }

  delay(1000); // Pause 1 second
  digitalWrite(DIR_PIN, !digitalRead(DIR_PIN)); // Reverse direction
}