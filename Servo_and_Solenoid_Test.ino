#include <Servo.h>
Servo servo1;
Servo servo2;

#define RELAY_PIN 8 
unsigned long DomeGoToSleep = 0;

void setup() {
  Serial.begin(9600);
  
  pinMode(RELAY_PIN, OUTPUT);

  servo1.attach(5);
  servo2.attach(6);

  servo1.write(90);
  servo2.write(0);

}

void loop() {
  if (millis() - DomeGoToSleep > 10000) {
    Serial.println("Plant is safe! Opening my arms!");
    servo1.write(180);
    servo2.write(0);
  }
  servo1.write(70);
  servo1.write(20);
  servo1.write(170);

  Serial.println("Time to water my plant! I'm so excited!");
  Serial.println("Opening solenoid valve...");
  digitalWrite(RELAY_PIN, LOW);
  delay(2000);
  Serial.println("Closing solenoid valve...");
  digitalWrite(RELAY_PIN, HIGH);

  delay(2000);
  Serial.println("Oh no, could a pet be coming to attack my plant?!");

  if (Serial.available()) {
    if (Serial.read() == 49) {      //ascii code of character 1
      Serial.println("dog detected!");
      DomeGoToSleep = millis();
      for (int i = 0; i <= 90; i += 2) {
        servo1.write(180 - i);
        servo2.write(i);
        delay(75);
      }
    } else {
      Serial.println("i don't understand that code, some people didn't make me that smart");
    }
  } else {
    Serial.println("nope, that's not a pet- just Bill wandering around his house again");
  }

  delay(2000);
}
