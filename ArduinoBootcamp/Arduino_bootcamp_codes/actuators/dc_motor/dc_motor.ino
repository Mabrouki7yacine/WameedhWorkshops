/* Bootcamp v10.0 */
int pin1 = 9, pin2= 10;

void setup() {
  pinMode(pin1,OUTPUT);
  pinMode(pin2,OUTPUT);
}

void loop(){
  
  // The motor is turning in the forward direction
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  delay(1000);
  
  // Stopping the motor
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(1000);
  
  // The motor is turning in the backward direction
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  delay(1000);
}
