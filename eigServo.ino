#include <Servo.h> 

// Declare and initialise Servo object and Pin variables
Servo myServo; 
int servoPin = 8;
int trigPin = 9;
int echoPin = 10;

void setup() {
  // Ultrasonic Pin Setup
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Servo Pin Setup
  myServo.attach(servoPin); 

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

  // If Distance is more than 30cm, the Servo spins anticlockwise, else it spins clockwise.
  if (distance > 30) {
    myServo.write(0);
  } else {
    myServo.write(180);
  }
}