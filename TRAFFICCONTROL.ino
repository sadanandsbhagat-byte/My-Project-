int LED = 8;
int LED1 = 9;
int LED2 = 10;

void setup() {

  pinMode(LED, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  Serial.begin(9600);
  Serial.println("Traffic Control");
}

void loop() {
  digitalWrite(LED, HIGH);
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  Serial.println("Traffic Signal:RED");
  delay(5000);

  digitalWrite(LED, LOW);
  digitalWrite(LED1, HIGH);
  digitalWrite(LED2, LOW);
  Serial.println("Traffic Signal:YELLOW");
  delay(2000);

  digitalWrite(LED, LOW);
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, HIGH);
  Serial.println("Traffic Signal:GREEN");
  delay(5000);
}
