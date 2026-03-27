// Kapitel 9 - Analogen Wert lesen (carenuity C3-Mini)

const int POT_PIN = 3; // z. B. GPIO3

void setup() {
  Serial.begin(11520);
}

void loop() {
  int potValue = analogRead(POT_PIN);

  Serial.println(potValue);

  delay(200);
}