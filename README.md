# EspDeck

## Overview

This project is a custom Stream Deck-style macro pad developed by my friend. It operates as a USB HID device, allowing it to interface directly with a computer to trigger custom keyboard shortcuts. 
The hardware features 12 physical buttons, a rotary encoder, and a small display.

## Implementation Details

* **Mechanics:** The device acts as a plug-and-play USB keyboard.
* **Entities:** The system manages 12 discrete buttons, a rotary encoder, and 16 LEDs (12 behind the buttons, 4 around the encoder).
* **Control:** It supports macros, allowing a single button press to execute combinations consisting of multiple key presses. 

## Constraints and System Requirements

* The code relies on the standard `USBHIDKeyboard` library for computer communication and the `Adafruit_NeoPixel` library to handle the LED color and fading effects.
