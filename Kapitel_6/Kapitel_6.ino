// Kapitel 6 – LED einschalten mit dem Carenuity C3-Mini
const int LED_PIN = 7;    // GPIO7 am C3-Mini

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);    // LED einschalten
}
