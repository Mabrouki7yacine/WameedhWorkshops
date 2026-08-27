/* Bootcamp v10.0 */               
void setup() {
 
  Serial.begin(9600);
  
}

void loop() {

  int sensorValue = analogRead(A0);

  
  //int  outputValue = map(sensorValue, 0, 1023, 0, 100);  //(ARDUINO UNO) convert range [0,1024] to range[0,100]
  int  outputValue = map(sensorValue, 0, 4096, 0, 100);  //convert range [0,4096] to range[0,100]

  
  Serial.print("sensor = ");
  Serial.println(sensorValue);
  
}
