#include <Servo.h>

#define VARIABLE_R A1
#define LIGHT A3

#define SERVO A0
#define LED 6

Servo myServo;

void setup() {
  pinMode(VARIABLE_R, INPUT);
  pinMode(LIGHT, INPUT);

  pinMode(LED, OUTPUT);

  myServo.attach(SERVO);

  Serial.begin(9600);

  while (Serial.available() == 0) {
    Serial.println('A');
    delay(300);
  }
}

void loop() {
}

void serialEvent() {
  int servoValue = Serial.parseInt();
  int ledValue = Serial.parseInt();

  myServo.write(servoValue);
  analogWrite(LED, ledValue);

  int value1 = analogRead(VARIABLE_R);
  int value2 = analogRead(LIGHT);

  Serial.print(value1);
  Serial.print(",");
  Serial.println(value2);
}