#include <Servo.h>

Servo servo1;
Servo servo2;

void setup() {
  servo1.attach(5);   // Attach to pins
  servo2.attach(6);

  //Adust these degrees to control starting position
  servo1.write(180);
  servo2.write(0);
}

void loop() {
  // Nothing to do in the loop
}
