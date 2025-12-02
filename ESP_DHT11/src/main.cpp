#include <Arduino.h>
#include <DHT.h>


#define DHTPIN 4     
#define DHTTYPE DHT11  

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);  
  dht.begin();        
}

void loop() {
  delay(2000);  

 
  float h = dht.readHumidity();
 
  float t = dht.readTemperature();

 
  if (isnan(h) || isnan(t)) {
    Serial.println("loi :khong the doc dht11 !");// loi
    return;
  }

 
  Serial.print("do am : ");
  Serial.print(h);
  Serial.print(" %\t");
  Serial.print("nhiet do : ");
  Serial.print(t);
  Serial.println(" °C");
}
