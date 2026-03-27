#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop () {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  Serial.print("Temperatur: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Feuchtigkeit: ");
  Serial.print(humidity);
  Serial.println(" %");

  delay(200);
}
