// Pin setup for left sensor
#define trigLeft 2
#define echoLeft 3

// Pin setup for right sensor
#define trigRight 4
#define echoRight 5

// Buzzers
#define leftBuzzer 6
#define rightBuzzer 7

// Danger distance in cm
int dangerDistance = 50;

long getDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  long distance = duration * 0.034 / 2;  
  return distance;
}

void setup() {
  pinMode(trigLeft, OUTPUT);
  pinMode(echoLeft, INPUT);

  pinMode(trigRight, OUTPUT);
  pinMode(echoRight, INPUT);

  pinMode(leftBuzzer, OUTPUT);
  pinMode(rightBuzzer, OUTPUT);

  digitalWrite(leftBuzzer, LOW);
  digitalWrite(rightBuzzer, LOW);
}

void loop() {
  long leftDist = getDistance(trigLeft, echoLeft);
  long rightDist = getDistance(trigRight, echoRight);

  // Left side alert
  if (leftDist > 0 && leftDist < dangerDistance) {
    digitalWrite(leftBuzzer, HIGH);
  } else {
    digitalWrite(leftBuzzer, LOW);
  }

  // Right side alert
  if (rightDist > 0 && rightDist < dangerDistance) {
    digitalWrite(rightBuzzer, HIGH);
  } else {
    digitalWrite(rightBuzzer, LOW);
  }

  delay(50);
}