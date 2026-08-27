/* Bootcamp v10.0 */
int potPin = A3;    
int ledPin = 13;   
int val = 0;       

void setup() {
  pinMode(ledPin, OUTPUT);  
}

void loop() {

  val = analogRead(potPin); // range is 0 to 1024
  Serial.println(val);
}
