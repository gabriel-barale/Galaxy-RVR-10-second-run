#include <SoftPWM.h>

const int in1 = 2;
const int in2 = 3;
const int in3 = 4;
const int in4 = 5;

void setup() {
  

  SoftPWMBegin();
  
  
  // 1. Start moving forward
  moveForward(150);

  // 2. Wait for a specific time (e.g., 2 seconds)
  delay(10000); 

  // 3. Stop the motors
  stopMotors();
}

void loop() {
  // Leave empty so the rover stays stopped
}

void moveForward(int speed) {
  SoftPWMSet(in1, speed);
  SoftPWMSet(in2, 0);
  SoftPWMSet(in3, 0);
  SoftPWMSet(in4, speed);
}

// Added a dedicated stop function for clarity
void stopMotors() {
  SoftPWMSet(in1, 0);
  SoftPWMSet(in2, 0);
  SoftPWMSet(in3, 0);
  SoftPWMSet(in4, 0);
}