#include <ESP32Servo.h> 
#include <iostream>
const int servoPin = 13;
Servo s;

void setup() {
  Serial.begin(9600); 
  s.attach(servoPin); 
  
  
}

void loop() {
  bool x = true;
  if (x){
    s.write(50);
    x = false;
  }
}

