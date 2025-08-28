#include <Navy_package.h>

Navy_package helper(37);  // misalnya LED di pin 37 (atau LED_BUILTIN)

void setup() {
  Serial.begin(115200);

  // OLED
  Navy.beginDisplay();
  Navy.showMessage("Hello T3-S3!");

  // LoRa
  Navy.beginLoRa(915E6);
  Navy.sendLoRa("Test dari T3-S3");

  // LED
  Navy.beginLED();
}

void loop() {
  Navy.ledToggle();
  delay(500);
}
