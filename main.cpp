/*
    Program: blink_led
    Description: This code blinks an external LED and an onboard LED of the ESP-WROOM-32 alternately.
    Last Updated: Feb 6, 2026
*/

#include <Arduino.h>
#define onBoard_LED 2
#define external_LED 4

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
  pinMode(onBoard_LED, OUTPUT);
  pinMode(external_LED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(onBoard_LED, HIGH);
  digitalWrite(external_LED, LOW);
  delay(500);
  digitalWrite(onBoard_LED, LOW);
  digitalWrite(external_LED, HIGH);
  delay(500);
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}

