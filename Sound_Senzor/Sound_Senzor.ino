const int soundSensor = A0;
const int soundDigital = 2;

void setup() {
  Serial.begin(9600);
  pinMode(soundDigital, INPUT);

}

void loop() {
  int soundState = digitalRead(soundDigital);
  int soundValue = analogRead(soundSensor);


  if (soundState == LOW) {
    Serial.println("Sound detected!");
    Serial.print("Sound value:");
    Serial.print(soundValue);

    delay(200);
  }

}