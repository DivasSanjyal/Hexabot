//       BOX 1
#define IN1 3
#define IN2 2

//       BOX 2
#define IN3 5
#define IN4 4

//       BOX 3
#define IN5 6
#define IN6 7

//      BOX 4
#define IN7 8
#define IN8 12

#include <Servo.h> 
Servo F_servo;
Servo M_servo;
Servo L_servo;

int open = 0;
int close = 100;

char command; 
int mode = 0;

void setup() {
  Serial.begin(9600);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(IN5, OUTPUT);
  pinMode(IN6, OUTPUT);
  pinMode(IN7, OUTPUT);
  pinMode(IN8, OUTPUT);
  
  F_servo.attach(9);
  M_servo.attach(10);
  L_servo.attach(11);
  }

void loop() {
 if (Serial.available()) {
    command = Serial.read();

    if (command == 'w' || command == 'W') {
      mode = 1;
      F_servo.write(0);
      M_servo.write(0);
      L_servo.write(0);
      Serial.println("Straight mode activated");
    }
    else if (command == 'u' || command == 'U') {
      mode = 0;
      F_servo.write(100);
      M_servo.write(100);
      L_servo.write(100);
      Serial.println("Square mode activated");
    }

    if (mode == 0) { /////////// Straight mode
      if (command == 'F' || command == 'f') {   //straight
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);

        digitalWrite(IN3, HIGH);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, HIGH);
        digitalWrite(IN6, LOW);

        digitalWrite(IN7, HIGH);
        digitalWrite(IN8, LOW);
      }
      else if (command == 'B' || command == 'b') {   //reverse
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, HIGH);

        digitalWrite(IN5, LOW);
        digitalWrite(IN6, HIGH);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, HIGH);
      }
      else if (command == 'L' || command == 'l') {   //left
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);

        digitalWrite(IN3, HIGH);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, LOW);
        digitalWrite(IN6, HIGH);

        digitalWrite(IN7, HIGH);
        digitalWrite(IN8, LOW);
      }
      else if (command == 'R' || command == 'r') {   //right
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, HIGH);

        digitalWrite(IN5, HIGH);
        digitalWrite(IN6, LOW);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, HIGH);
      }
      else if (command == 'S' || command == 's') {
        stopMotors();
      }
    }
    else if (mode == 1) {    ///////// SQUARE MODE
      if (command == 'F' || command == 'f') {
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, LOW);
        digitalWrite(IN6, HIGH);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, LOW);
      }

      else if (command == 'B' || command == 'b') {
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, HIGH);
        digitalWrite(IN6, LOW);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, LOW);
      }

      else if (command == 'S' || command == 's') {
        stopMotors();
      }

      else if (command == 'L' || command == 'l') {   //left
        digitalWrite(IN1, LOW);
        digitalWrite(IN2, HIGH);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, LOW);
        digitalWrite(IN6, HIGH);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, LOW);
      }
      
      else if (command == 'R' || command == 'r') {   //right
        digitalWrite(IN1, HIGH);
        digitalWrite(IN2, LOW);

        digitalWrite(IN3, LOW);
        digitalWrite(IN4, LOW);

        digitalWrite(IN5, HIGH);
        digitalWrite(IN6, LOW);

        digitalWrite(IN7, LOW);
        digitalWrite(IN8, LOW);
      }
    }
  }
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

 digitalWrite(IN3, LOW);
 digitalWrite(IN4, LOW);

 digitalWrite(IN5, LOW);
 digitalWrite(IN6, LOW);

 digitalWrite(IN7, LOW);
 digitalWrite(IN8, LOW);
}