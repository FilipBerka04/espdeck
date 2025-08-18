#include <stdint.h>
#include "USBHIDKeyboard.h"
#include "USB.h"
#include "Arduino.h"


class Button;


class EspDeck{
  uint8_t buttonsNumber;
  Button** buttons;
public:
  EspDeck(uint8_t n, const uint8_t* pins);
  void update();
};


class Button{
  uint8_t pin;
  bool prev, curr;
public:
  Button(uint8_t pin);
  void read();
  bool gotPressed() const;
  bool gotReleased() const;
  void press() const;
};