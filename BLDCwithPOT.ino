#include <Servo.h>

Servo esc;

int potPin = A0;
int potValue;
int throttle;

void setup() {
  Serial.begin(9600);

  esc.attach(9);  // ESC signal pin

  Serial.println("Arming ESC...");
  
  // Send minimum throttle
  esc.writeMicroseconds(1000);
  delay(3000);  // Wait for ESC to arm

  Serial.println("ESC Armed. Ready!");
}

void loop() {
  potValue = analogRead(potPin);

  // Map potentiometer to ESC range
  throttle = map(potValue, 0, 1023, 1000, 2000);

  esc.writeMicroseconds(throttle);

  Serial.print("Pot: ");
  Serial.print(potValue);
  Serial.print("  Throttle: ");
  Serial.println(throttle);

  delay(20);
}