#include "DHT.h"
#define DHTPIN 8
#define DHTTYPE DHT11
DHT dht(DHTPIN,DHTTYPE);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  Serial.print("TEMP:");
  Serial.print(t);
  Serial.println("*C");
  Serial.print("Humidity:");
  Serial.print(h);
  Serial.println("%");
  delay(3000);
}
