#include <Arduino.h>
#include <WiFi.h>
const char*ssid="Airtel_hars_3423";
const char*password="Air@67126";

// put function declarations here:
int myFunction(int, int);

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid,password);
  while (WiFi.status()!=WL_CONNECTED){
    delay(500);
   
  }
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
}

void loop() {
   Serial.print(".");
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}