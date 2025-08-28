#ifndef NAVY_PACKAGE_H
#define nAVY_PACKAGE_H

#include <Arduino.h>

class Navy_package {
  public:
    Navy_package(uint8_t ledPin = LED_BUILTIN);
    void beginLED();
    void ledOn();
    void ledOff();
    void ledToggle();

  private:
    uint8_t _ledPin;
    bool _ledState;
};

#endif
