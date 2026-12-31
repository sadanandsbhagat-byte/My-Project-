int IR = 9;
int LED = 13;
 void setup() {
pinMode (IR,INPUT);
pinMode (LED,OUTPUT);
Serial.begin(9600);
Serial.println("Object Detection System");
 }
 void loop() {
  if(digitalRead (IR)== LOW)
{
  digitalWrite(LED,HIGH);
  Serial.println("Object Detected");

}
else{
  digitalWrite(LED,LOW);
  Serial.println("No Object Detected");

}
delay(1000);
}