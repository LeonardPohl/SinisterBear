// #include <Arduino.h>
// // #include "ServoEasing.hpp"
// #include <Servo.h>
// //ServoEasing servo; 
// Servo myservo = Servo();

// // IMPORTANT: Mechcnically Disconnect Servo From Eye Before Running The Script
// // Upload Code, Write Servo to 90, then connect

// // CHANGE THIS to select which servo you want to move manually
// int servoPin = 12;
// //12 14 27 
// //26 25 33

// // Make a note of the servo min - max and centre positions here, or on some paper
// // You can delete my recordings below

// // Right RL Centre/Min/Max 55/90/118 (Pin 3)
// // Right UD Centre/Min/Max 45/90/120 (Pin 5)
// // Right Blink Close/Open 35/100 (Pin 6)

// // Left RL Centre/Min/Max 55/85/115 (Pin 9)
// // Left UD Centre/Min/Max 45/75/120 (Pin 10)
// // Left Blink Open/Close 80/145 (Pin 11)

// int targetPos;
// const int speed = 60;

// void setup() {
//   Serial.begin(9600);
//   // Serial.begin(9600);

//   // servo.attach(servoPin);

//   Serial.println("Enter servo position...");

// }
 
// void loop() {

//   if (Serial.available() > 0) {  
//         String input = Serial.readStringUntil('\n');
//         input.trim();
        
//         targetPos = input.toInt();
//         targetPos = constrain((targetPos),0,180);
  
//         Serial.print("Moving To: ");
//         Serial.println(targetPos);
//         Serial.println(" ");
//         myservo.write(25, targetPos);

//         Serial.println("Enter servo position: ");

//     }

// //12 14 27 26 25 33

//         myservo.write(12, 90); //Linkes Auge 50 90 110 Rechts 
//         myservo.write(14, 90); //Linkes Auge 60 90 120 Oben Unten
//         myservo.write(27, 90); //Linkes Auge Zwinkern Zu 25 90 100 Offen
        
//         myservo.write(26, 90); //Rechtes Auge 50 90 110 Rechts
//         // myservo.write(25, 90); //Rechtes Auge 60 90 120 Oben Unten
//         myservo.write(33, 90); //Rechtes Auge Zwinkern Zu 100 90 25 offen

//         // delay(1000);
//         // myservo.write(27, 0);
//         // myservo.write(33, 180);
//         // delay(1000);
//         // myservo.write(27, 90);
//         // myservo.write(33, 90);
//         // delay(1000);
//         // // myservo.write(27, 180);
//         // // myservo.write(33, 0);
//         // delay(1000);


// }