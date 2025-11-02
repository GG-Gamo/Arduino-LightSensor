int sensorPin = A0;
int sensorValue = 0;
int LEDPin = 8;

int sensitivity = 300;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LEDPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  sensorValue = analogRead(sensorPin);

  if(sensorValue < sensitivity) {
    digitalWrite(LEDPin, HIGH);
  }else {
    digitalWrite(LEDPin, LOW);
  }
  Serial.println(sensorValue);

  delay(100);
}
