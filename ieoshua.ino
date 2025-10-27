#include <Servo.h>

Servo lockServo;

const int servoPin = 9;
const int ledPin = 7;
const int tiraPin = 6;

void setup() {
  Serial.begin(9600);
  lockServo.attach(servoPin);
  pinMode(ledPin, OUTPUT);
  pinMode(tiraPin, OUTPUT);
  lockServo.write(0);
  digitalWrite(ledPin, LOW);
  digitalWrite(tiraPin, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    char input = Serial.read();

    if (input == '1') {
      lockServo.write(90);
      digitalWrite(ledPin, HIGH);
      digitalWrite(tiraPin, HIGH);
    } 
    else if (input == '0') {
      lockServo.write(0);
      digitalWrite(ledPin, LOW);
      digitalWrite(tiraPin, LOW);
    }
  }
}
