/* Bootcamp v10.0 */
#include <Servo.h> //Including the ervo motor library.

Servo myservo; //Creating ervo object to control a servo.
               //Twelve servo objects can be created on most boards.

void setup() {
  myservo.attach(9); //Attaching the servo on pin 9 to the servo object.
}

void loop(){
  
  myservo.write(0); //Telling the servo to go to 0 degree.
  delay(1000);      //Waits 1 second for the servo to reach the position.
  
  myservo.write(90); //Telling the servo to go to 0 degree.
  delay(1000);      //Waits 1 second for the servo to reach the position.

  myservo.write(180); //Telling the servo to go to 0 degree.
  delay(1000);      //Waits 1 second for the servo to reach the position.
}
