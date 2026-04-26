// Declare and initialise Ultrasonic pin variables
int trigPin = 9;
int echoPin = 10;

void setup() {
  // Ultrasonic Pin Setup
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Starts Serial Communication (allows printing)
  Serial.begin(9600); 
}

void loop() {
  // Ultrasonic Distance Calculation Code
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  // Prints the distance on the Serial Monitor
  Serial.print("Distance: ");
  Serial.println(distance);
  delay(50);
}