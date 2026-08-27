/* Bootcamp v10.0 */
#include "DHT.h"

// tell the Mirocontroller that we
// have a DHT11 sensor attached in pin 2
DHT dht(2, DHT11); 

void setup() {
  
  Serial.begin(9600);
  dht.begin();
  
}

void loop() {
  
  float h = dht.readHumidity();
  float t = dht.readTemperature();

 
  if (isnan(h) || isnan(t)) //isnan = is not a number 
  { 
    Serial.println("Failed to read from DHT sensor!");
  } else {
  	Serial.print("Humidity: ");
	Serial.print(h);
  	Serial.print("%  Temperature: ");
  	Serial.print(t);
  	Serial.println("°C ");
  }
}
