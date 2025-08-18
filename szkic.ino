#include "EspDeck.h"
static const uint8_t pinsNumber = 12;
static const uint8_t buttonPins[] = {
  1, 2, 5, 4, 6, 7, 8, 13, 14, 38, 39, 40
};

EspDeck* klawiaturka;


void setup() {
  Serial.begin(115200);
  klawiaturka = new EspDeck(pinsNumber, buttonPins);
}

void loop() {
  klawiaturka->update();
  delay(10);
}