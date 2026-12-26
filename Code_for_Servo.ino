#include <Servo.h>

Servo base;
Servo arm;
Servo gripper;

void setup() {
  base.attach(9);
  arm.attach(10);
  gripper.attach(11);

  // Initial positions
  base.write(0);
  arm.write(0);
  gripper.write(0);

  delay(3000);
}

void loop() {

  // 1. Open gripper
  gripper.write(60);
  delay(3000);

  // 2. Lower arm
  arm.write(90);
  delay(3000);

  // 3. Close gripper to pick object
  gripper.write(0);
  delay(3000);

  // 4. Raise arm
  arm.write(0);
  delay(3000);

  // 5. Rotate base
  base.write(90);
  delay(3000);

  // 6. Lower arm to place object
  arm.write(90);
  delay(3000);

  // 7. Open gripper to release object
  gripper.write(60);
  delay(3000);

  // 8. Raise arm
  arm.write(0);
  delay(3000);

  // 9. Return base to starting position
  base.write(0);
  delay(3000);
}
