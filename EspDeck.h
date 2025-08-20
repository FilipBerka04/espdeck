#include "USBHIDKeyboard.h"
#include "USB.h"
#include "Arduino.h"

#define MAX_COMBO_SIZE 6

class Button;


typedef struct{
  uint8_t size;
  uint8_t keys[MAX_COMBO_SIZE];
}keyCombo_t;


class EspDeck{
  //  keyboard's buttons
  uint8_t buttonsNumber;
  Button** buttons;

  //  keyboard's encoder
  //  TODO

  //  keyboard's display
  //  TODO
public:
  EspDeck(uint8_t n, const uint8_t* pins);
  void update();
  void setButtonAction(uint8_t i, uint8_t n, const uint8_t* ks);
};


class Button{
  //  pin handling
  uint8_t pin;
  bool prev, curr;

  //  action handling
  uint8_t keysNumber;
  uint8_t* keys;
public:
  Button(uint8_t pin);
  void read();
  bool gotPressed() const;
  bool gotReleased() const;
  void action() const;
  void setKeys(uint8_t n, const uint8_t* ks);
};