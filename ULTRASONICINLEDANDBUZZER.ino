int trigPin = 9;
int echoPin = 10;
int LedPin = 13;
int BuzzerPin = 8;

long duration;
int distance;

void setup() {

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(LedPin, OUTPUT);
  pinMode(BuzzerPin, OUTPUT);

  Serial.begin(9600);

}

void loop() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance <= 10 && distance > 0) {

    digitalWrite(LedPin, HIGH);
    digitalWrite(BuzzerPin, HIGH);

    Serial.println("Obstacle Detected!");

  }

  else {

    digitalWrite(LedPin, LOW);
    digitalWrite(BuzzerPin, LOW);

    Serial.println("No Obstacle!");

  }

  delay(500);

}
