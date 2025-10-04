
//Made by Apurve Karanwal
#define BLYNK_PRINT Serial
#include <ESP8266WiFi.h>
#include<BlynkSimpleEsp8266.h>


char auth[] = "auth token";  //blynk token code id
char ssid[] = "SSID";  //wifi name
char pass[] = "password";  //wifi password

void setup() 
{ 
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass);
  pinMode(4,INPUT_PULLUP); //digital pin 4 connect to button direct ground
   pinMode(13,OUTPUT);
  
}

void loop() {
   Blynk.run();
   Serial.println(digitalRead(4));
if(digitalRead(4)==0)
  {
    Serial.println("Help me! i am not safe");
   Blynk.notify("Help me! i am not safe");
  } delay(100);
 
}
