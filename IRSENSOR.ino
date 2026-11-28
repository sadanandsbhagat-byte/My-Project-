int IR_sensor = D2;
int IR_state;
int ledpin = D3;
void setup()
{
Serial.begin(9600);
pinMode(IR_sensor, INPUT);
pinMode(ledpin, OUTPUT);
}
void loop()
{
IR_state = digitalRead(IR_sensor);
Serial.print("IR_state = ");
Serial.println(IR_state);
if(IR_state == 0)
{
Serial.print("IR_sensor = HIGH");
Serial.println("IR_sensor = OBJECT DETECTED");
digitalWrite(ledpin, HIGH);
delay(500);
}
else
{
Serial.print("IR_sensor = LOW");
Serial.println("IR_sensor = OBJECT NOT DETECTED");
digitalWrite(ledpin, LOW);
delay(500);
}
}