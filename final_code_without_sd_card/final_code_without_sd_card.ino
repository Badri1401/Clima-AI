// Include the Servo library
#include <Servo.h>
#include <Wire.h> // Include the Wire library for I2C communication
#include <Adafruit_PWMServoDriver.h> // Include the Adafruit PWM Servo Driver library

// Define the number of servos and their corresponding pins
#define NUM_SERVOS 18
int servoPins[NUM_SERVOS] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, A0, A1, A2, A3, A4, A5};

// Create an array of Servo objects
Servo servos[NUM_SERVOS];

// Define the PWM driver pins
#define PWM_PIN1 14
#define PWM_PIN2 15

// Create an instance of the PWM driver
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(PWM_PIN1, PWM_PIN2);

// Define the servo angles for each leg
int leg1[3] = {0, 90, 180};
int leg2[3] = {180, 90, 0};
int leg3[3] = {0, 90, 180};
int leg4[3] = {180, 90, 0};
int leg5[3] = {0, 90, 180};
int leg6[3] = {180, 90, 0};

// Define the delay between each movement
int delayTime = 500;

void setup() {
  // Initialize the PWM driver
  pwm.begin();

  // Set the PWM frequency to 50Hz
  pwm.setPWMFreq(50);

  // Attach each servo to its corresponding pin
  for (int i = 0; i < NUM_SERVOS; i++) {
    servos[i].attach(servoPins[i]);
  }
}

void loop() {
  // Move each leg in sequence
  moveLeg(leg1);
  moveLeg(leg2);
  moveLeg(leg3);
  moveLeg(leg4);
  moveLeg(leg5);
  moveLeg(leg6);
}

// Function to move a leg to the specified angles
void moveLeg(int angles[3]) {
  // Move the first servo to the first angle
  servos[0].write(angles[0]);

  // Move the second servo to the second angle
  servos[1].write(angles[1]);

  // Move the third servo to the third angle
  servos[2].write(angles[2]);

  // Update the PWM driver
  pwm.write();

  // Delay for the specified time
  delay(delayTime);
}