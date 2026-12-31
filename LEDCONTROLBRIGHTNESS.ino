int led = 9;
void setup()
{
  pinMode(led,OUTPUT);
  Serial.begin(9600);
  Serial.println("PWM led brightness control");
}
void loop(){
  analogWrite(led,0);
  Serial.println("PWM value:0 | led:off");
  delay(5000);

  analogWrite(led,50);
  Serial.println("PWM value:50 | led:low");
  delay(5000);

  analogWrite(led,120);
  Serial.println("PWM value:120 | led:medium");
  delay(5000);
  
  analogWrite(led,255);
  Serial.println("PWM value:255 | led:high");
  delay(5000);

  analogWrite(led,0);
  Serial.println("PWM value:0 | led:off");
  delay(5000);
}