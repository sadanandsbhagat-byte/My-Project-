int LED = 9;
int BUTTON =2;
void setup(){
  pinMode(LED, OUTPUT);
  pinMode(BUTTON , INPUT_PULLUP);
  Serial.begin(9600);
  Serial.println("LED CONTROL BY BUTTON");
}
void loop(){
  int buttonState = digitalRead(BUTTON);
  if (buttonState == LOW)
  {
    digitalWrite(LED,HIGH);
    Serial.println("BUTTON PRESSED: LED ON");
    delay(1000);
  }
  else
  {
    digitalWrite(LED,LOW);
    Serial.println("BUTTON NOT PRESSED: LED OFF");
    delay(1000);
  }
}