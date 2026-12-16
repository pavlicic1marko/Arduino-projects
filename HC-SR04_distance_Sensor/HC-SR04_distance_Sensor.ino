#define TRIG 8
#define ECHO 7

float distance;
float averageMeasurmen = 0;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

void loop() {


for (int i = 0; i < 5; i++) {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(10);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  float measurment = pulseIn(ECHO, HIGH);
  averageMeasurmen = averageMeasurmen + measurment;
}

averageMeasurmen = averageMeasurmen / 5;


  Serial.print(averageMeasurmen);
  Serial.println(" micro seconds");

  distance = (averageMeasurmen/50. -1.)/100.; // convert from  miscro seconds to m
  Serial.print(distance);
  Serial.println(" distance in m");




  delay(500);
}