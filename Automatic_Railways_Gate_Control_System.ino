#include <Servo.h>

Servo gateServo;

int irEntry = 2;
int irExit  = 3;

int redLED = 7;
int greenLED = 8;
int buzzer = 6;

void setup() {
  gateServo.attach(9);

  pinMode(irEntry, INPUT);
  pinMode(irExit, INPUT);

  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  gateServo.write(0); // Gate open
  digitalWrite(greenLED, HIGH);
}

void loop() {
  if (digitalRead(irEntry) == LOW) {   // Train approaching
    gateServo.write(90);               // Close gate
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    digitalWrite(buzzer, HIGH);
    delay(3000);
  }

  if (digitalRead(irExit) == LOW) {    // Train passed
    gateServo.write(0);                // Open gate
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(buzzer, LOW);
    delay(3000);
  }
}
