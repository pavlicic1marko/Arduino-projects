#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
int firstN;
int secondN;
int answer;
String op;

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);      // 16 columns, 2 rows



}


void loop() {
  lcd.setCursor(0, 0);   // First column, first row
  lcd.print("What is your");
  lcd.setCursor(0, 1);   // First column, second row
  lcd.print("first number");
  Serial.println("what is your first number?");

  while(Serial.available()==0){
  }
  firstN = Serial.parseInt();
  lcd.clear();
  lcd.setCursor(0, 0);   // First column, first row
  lcd.print("What is your");
  lcd.setCursor(0, 1);   // First column, second row
  lcd.print("first second");
  Serial.println("what is your second?");

  while(Serial.available()==0){
  }
  secondN = Serial.parseInt();
  lcd.clear();
  lcd.setCursor(0, 0);   // First column, first row
  lcd.print("What is operator");
  lcd.setCursor(0, 1);   // First column, second row
  lcd.print("+ or - or / or * ?");
  Serial.println("what is your operator?");

  while(Serial.available()==0){
  }
  op =Serial.readString();

  if(op=="+"){
    answer=firstN+secondN;
  }

  if(op=="-"){
    answer=firstN-secondN;
  }

  if(op=="*"){
    answer=firstN*secondN;
  }

  if(op=="/"){
    answer=firstN/secondN;
  } 
  lcd.clear();
  lcd.setCursor(0, 0);   // First column, first row
  lcd.print("the answer is:");
  lcd.setCursor(0, 1);   // First column, second row
  lcd.print(firstN);  
  lcd.print(op);  
  lcd.print(secondN);  
  lcd.print("=");  
  lcd.print(answer);  




  delay(90000);
}