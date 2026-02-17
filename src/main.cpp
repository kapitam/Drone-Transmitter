#include <Arduino.h>
#include <SPI.h>
#include <RF24.h>

// CE, CSN
RF24 radio(9, 10);

const byte address[6] = "00001";

const int pinA0 = A0;
const int pinA1 = A1;
const int pinA2 = A2;
const int pinA4 = A4;

// Data structure (8 bytes total)
struct ControlPacket {
  uint16_t ch0;
  uint16_t ch1;
  uint16_t ch2;
  uint16_t ch3;
};

ControlPacket data;

void setup() {
  Serial.begin(115200);

  radio.begin();
  radio.setDataRate(RF24_1MBPS);     // Stable choice
  radio.setPALevel(RF24_PA_LOW);     // Adjust if needed
  radio.setChannel(108);             // Avoid WiFi overlap
  radio.openWritingPipe(address);
  radio.stopListening();             // Set as transmitter
}

void loop() {

  data.ch0 = analogRead(pinA0);
  data.ch1 = analogRead(pinA1);
  data.ch2 = analogRead(pinA2);
  data.ch3 = analogRead(pinA4);

  bool success = radio.write(&data, sizeof(data));

  if (success) {
    Serial.println("Sent");
  } else {
    Serial.println("Failed");
  }

  delay(10);  // 100Hz update rate
}
