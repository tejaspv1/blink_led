
/*
  Project: Blink LED
  Board: ESP8266 NodeMCU
  Description: Blinks the onboard LED.
*/

#define LED_PIN LED_BUILTIN

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, LOW);   // LED ON
  delay(1000);

  digitalWrite(LED_PIN, HIGH);  // LED OFF
  delay(1000);
}
