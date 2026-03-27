// Kapitel 7 – LED blinken lassen mit dem Carenuity C3-Mini
const int LED_PIN = 7;    // GPIO7 am C3-Mini

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // LED an
  delay(1000);                   // 1 Sekunde warten

  digitalWrite(LED_PIN, LOW);    // LED aus
  delay(1000);                   // 1 Sekunde warten
}
