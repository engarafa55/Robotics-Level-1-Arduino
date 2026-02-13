//Receiver Side:
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(38, 16, 2);
#include <SoftwareSerial.h>
#include <Keypad.h>
byte num=0;
boolean temp=0;
void setup()
{
  pinMode(8, INPUT);
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  //lcd.backlight();
  //lcd.setCursor(0, 0);
  lcd.print("   WELCOME TO    ");
  lcd.setCursor(0, 1);
  lcd.print(" CIRCUIT DIGEST    ");
  delay(2000);
  lcd.clear();
  lcd.home();
}
void loop()
{
  
  unsigned long duration = pulseIn(8, HIGH);
  if(duration>100){
  Serial.println(duration);
  if (duration > 10000 && duration < 17000)
  {
    //lcd.setCursor(0, 0);
    num=1;
  }
  else if (duration > 20000 && duration < 27000)
  {
    //lcd.setCursor(0, 0);
    num=2;
  }
  else if (duration > 30000 && duration < 37000)
  {
    //lcd.setCursor(0, 0);
    num=3;
  }
  else if (duration > 40000 && duration < 47000)
  {
    //lcd.setCursor(0, 0);
    num=4;
  }
  else if (duration > 50000 && duration < 57000)
  {
    //lcd.setCursor(0, 0);
    num=5;
  }
  else if (duration > 60000 && duration < 67000)
  {
    //lcd.setCursor(0, 0);
    num=6;
    //lcd.print("Received: 6          ");
  }
  else if (duration > 70000 && duration < 77000)
  {
    //lcd.setCursor(0, 0);
    num=7;
  }
  else if (duration > 80000 && duration < 87000)
  {
    //lcd.setCursor(0, 0);
    num=8;
  }
  else if (duration > 90000 && duration < 97000)
  {
    //lcd.setCursor(0, 0);
    num=9;
  }
  else if (duration > 100000 && duration < 107000)
  {
    //lcd.setCursor(0, 0);
    num='*';temp=1;
  }
  else if (duration > 110000 && duration < 117000)
  {
    //lcd.setCursor(0, 0);
    num=0;
  }
  else if (duration > 120000 && duration < 127000)
  {
    //lcd.setCursor(0, 0);
    num='#';temp=1;
  }
  else if (duration > 130000 && duration < 139000)
  {
    //lcd.setCursor(0, 0);
    num='A';temp=1;
  }
  else if (duration > 140000 && duration < 149000)
  {
    //lcd.setCursor(0, 0);
    num='B';temp=1;
  }
  else if (duration > 150000 && duration < 159000)
  {
    //lcd.setCursor(0, 0);
    num='C';temp=1;
  }
  else if (duration > 160000 )
  {
    //lcd.setCursor(0, 0);
    num='D';temp=1;
  }
    if(temp)
      lcd.print(char(num));
	else 
      lcd.print(num);
    temp=0;
  }
}
