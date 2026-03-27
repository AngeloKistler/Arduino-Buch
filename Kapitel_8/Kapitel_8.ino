// Kapitel 8 - LED mit Taster steuern (Carenuity C3-Mini)
const int LED_PIN = 7;        // LED an GPIO7
const int BUTTON_PIN = 2;     // Taster an GPIO2

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT);
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);

  if (buttonState == HIGH) {
    digitalWrite(LED_PIN, HIGH);   // LED an
  } else {
    digitalWrite(LED_PIN, LOW);    // LED aus
  }
}
