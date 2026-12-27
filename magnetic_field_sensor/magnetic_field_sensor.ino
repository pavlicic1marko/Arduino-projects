//hall_effect_sensor_A3144

const int magneticSensor = A0;
const int magneticDigital = 2;

void setup() {
  Serial.begin(9600);
  pinMode(magneticDigital, INPUT);
}

void loop() {
  int magneticState = digitalRead(magneticDigital);
  int magneticValue = analogRead(magneticSensor);

  Serial.print("Magnetic field: ");
  Serial.print(magneticValue);

  if (magneticState == LOW) {
    Serial.println(" | Magnetic field detected!");
  } else {
    Serial.println(" | No threshold detected");
  }

  delay(200);
}