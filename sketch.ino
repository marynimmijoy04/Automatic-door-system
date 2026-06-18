#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12,11,5,4,3,6);
Servo doorServo;

const int pirPin=2;

void setup(){
  pinMode(pirPin,INPUT);

  doorServo.attach(9);
  doorServo.write(0);

  lcd.begin(16,2);
  lcd.print("Door Closed");
}

void loop(){
  int motion=digitalRead(pirPin);

  if (motion==HIGH){
    lcd.clear();
    lcd.print("Motion Detect");
    lcd.setCursor(0,1);
    lcd.print("Door Open");

    doorServo.write(90);
    delay(3000);

    lcd.clear();
    lcd.print("Door Closed");
    doorServo.write(0);
    delay(1000);
  }
}
