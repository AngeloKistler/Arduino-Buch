#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

// -------------------- DISPLAY --------------------
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// -------------------- DHT11 --------------------
#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

// -------------------- PIR AM312 --------------------
#define PIR_PIN 3   // <-- Du wolltest D3

void setup() {
  Serial.begin(115200);

  // PIR
  pinMode(PIR_PIN, INPUT);

  // DHT
  dht.begin();

  // Display
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("Display nicht gefunden!");
    while (true);
  }

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  // Sensorwerte
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int motion = digitalRead(PIR_PIN);

  // Serielle Ausgabe
  Serial.print("Temperatur: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Feuchtigkeit: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Bewegung: ");
  Serial.println(motion == HIGH ? "JA" : "NEIN");

  // Display-Ausgabe
  display.clearDisplay();

  display.setCursor(0, 0);
  display.print("T:");
  display.print(temperature);
  display.print("C");

  display.setCursor(0, 20);
  display.print("H:");
  display.print(humidity);
  display.print("%");

  display.setCursor(0, 45);
  display.print("PIR:");
  display.print(motion == HIGH ? "MOVE" : "----");

  display.display();

  delay(300);
}
