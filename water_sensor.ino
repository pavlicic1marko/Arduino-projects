int waterSensor = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int waterValue = analogRead(waterSensor);

  Serial.print("Water level: ");
  Serial.println(waterValue);

  delay(500);
}