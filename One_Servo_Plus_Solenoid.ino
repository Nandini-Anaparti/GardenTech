#include <Servo.h>
Servo servo1;
#define RELAY_PIN 8 

void setup() {
  Serial.begin(9600);
  
  pinMode(RELAY_PIN, OUTPUT);

  servo1.attach(5);

  servo1.write(90);
  servo1.write(0);
}

void loop() {

  Serial.println("Time to water my plant! I'm so excited!");
  Serial.println("Opening solenoid valve...");
  digitalWrite(RELAY_PIN, LOW);
  servo1.write(130);
  delay(5000);
  Serial.println("Closing solenoid valve...");
  digitalWrite(RELAY_PIN, HIGH);
  servo1.write(50);

  delay(5000);

}
