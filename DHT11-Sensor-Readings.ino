#include "DHT.h"

#define DHTPIN 2  // DHT11 Connection Pin
#define DHTTYPE DHT11 // DHT Sensor Type

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float humidity = dht.readHumidity();  // Read Humidity
  float temperatureC = dht.readTemperature(); // Read Temperature in Celcius
  float temperatureF = dht.readTemperature(true); // Read Humidity in Farenheit

  if (isnan(humidity) || isnan(temperatureC)) {
    Serial.println("Failed to read from DHT11 sensor!");  // Print Error Message if Sensor is not Working
    return;
  }

  Serial.print("Humidity: ");
  Serial.print(humidity); // Print Humidity
  Serial.print(" %\t");

  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.print(" °C / "); // Print Temperature in Celcius
  Serial.print(temperatureF);
  Serial.println(" °F");  // Print Temperature in Farenheit
}
