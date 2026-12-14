
#include <SoftwareSerial.h>

SoftwareSerial BT(10, 11);

#define BUZZER 8

void setup() {
  Serial.begin(9600);
  BT.begin(9600);

  pinMode(BUZZER, OUTPUT);
  digitalWrite(BUZZER, LOW);

  Serial.println("Smart Classroom Bell Ready");
}

void loop() {
  if (BT.available()) {
    char command = BT.read();

    if (command == '1') {
      digitalWrite(BUZZER, HIGH);
      delay(3000);
      digitalWrite(BUZZER, LOW);
    }

    if (command == '0') {
      digitalWrite(BUZZER, LOW);
    }
  }
}
