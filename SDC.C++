int sensorPin = A0;
int ledPin = 13;
int heartRate = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  heartRate = analogRead(sensorPin); // simulate heart rate
  Serial.println(heartRate);

  // Convert to approximate BPM range
  int bpm = map(heartRate, 0, 1023, 50, 120);

  Serial.print("Heart Rate: ");
  Serial.println(bpm);

  if (bpm > 100 || bpm < 60) {
    digitalWrite(ledPin, HIGH); // Emergency
  } else {
    digitalWrite(ledPin, LOW); // Normal
  }

  delay(1000);
}