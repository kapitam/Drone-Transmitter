#include <Arduino.h>
// Read analog inputs A0 and A1 on Arduino Nano
// Outputs values to Serial Monitor

const int pinA0 = A0;
const int pinA1 = A1;
const int pinA2 = A2;
const int pinA4 = A4;


void setup() {
  Serial.begin(115200);  // Faster and cleaner than 9600
}

void loop() {
  int valueA0 = analogRead(pinA0);  // 0–1023
  int valueA1 = analogRead(pinA1);  // 0–1023
  int valueA3 = analogRead(pinA2);  // 0–1023
  int valueA4 = analogRead(pinA4);  // 0–1023

  Serial.print("A0: ");
  Serial.print(valueA0);
  Serial.print(" | A1: ");
  Serial.print(valueA1);
  Serial.print(" | A2: ");
  Serial.print(valueA3);
  Serial.print(" | A4: ");
  Serial.println(valueA4);

  
  delay(100);  // 10 readings per second
}
