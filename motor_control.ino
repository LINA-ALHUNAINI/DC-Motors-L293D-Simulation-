// L293D Motor Driver
// Motor group 1
const int IN1 = 2;
const int IN2 = 3;

// Motor group 2
const int IN3 = 4;
const int IN4 = 5;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {

  // 1. Forward for 30 seconds
  forward();
  delay(30000);

  // 2. Backward for 60 seconds
  backward();
  delay(60000);

  // 3. Right for 30 seconds
  turnRight();
  delay(30000);

  // 4. Left for 30 seconds
  turnLeft();
  delay(30000);

  // Stop after completing the required sequence
  stopMotors();

  // Prevent repeating the task
  while (true) {
    // Do nothing
  }
}