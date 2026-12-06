
// Define Arduino pins
const int A = 11;
const int B = 10;
const int C = 5;
const int D = 6;
const int E = 7;
const int F = 12;
const int G = 13;
const int DP = 4;

// Configure all pins
void setup() {
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);
  pinMode(DP, OUTPUT);
}

// Turn OFF all segments
void clearDisplay() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
  digitalWrite(DP, LOW);
}

// Display number 0
void showZero() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(F, HIGH);
}

// Display number 1
void showOne() {
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
}

// Display number 2
void showTwo() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(G, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(D, HIGH);
}

// Display number 3
void showThree() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(G, HIGH);
}

// Display number 4
void showFour() {
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
}

// Display number 5
void showFive() {
  digitalWrite(A, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
}

// Display number 6
void showSix() {
  digitalWrite(A, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(C, HIGH);
}

// Display number 7
void showSeven() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
}

// Display number 8
void showEight() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
}

// Display number 9
void showNine() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
}

void loop() {
  clearDisplay();
  showZero();
  delay(1000);

  clearDisplay();
  showOne();
  delay(1000);

  clearDisplay();
  showTwo();
  delay(1000);

  clearDisplay();
  showThree();
  delay(1000);

  clearDisplay();
  showFour();
  delay(1000);

  clearDisplay();
  showFive();
  delay(1000);

  clearDisplay();
  showSix();
  delay(1000);

  clearDisplay();
  showSeven();
  delay(1000);

  clearDisplay();
  showEight();
  delay(1000);

  clearDisplay();
  showNine();
  delay(1000);

  // Display decimal point
  clearDisplay();
  digitalWrite(DP, HIGH);
  delay(1000);
}
