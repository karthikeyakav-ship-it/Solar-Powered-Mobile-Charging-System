#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int batteryPin = A0;
const float maxVoltage = 3.7;
const float minVoltage = 0.0;

void setup(){
  lcd.init();
  lcd.backlight() ;
  lcd.setCursor(0, 0);
  lcd.print("Battery: ");
  Serial.begin(9600);
}

void loop(){
  
  int analogValue = analogRead(batteryPin);
  float batteryVoltage = (analogValue * 5.0 / 1023.0)*11;
  float batteryPercentage = ((batteryVoltage - minVoltage) / (maxVoltage - minVoltage))*100;
  // batteryPercentage = constrain(batteryPercentage, 0, 100);

  lcd.setCursor(0, 1);
  lcd.print(batteryPercentage);
  lcd.print("%  ");

  Serial.print("Analog value: ");
  Serial.print(analogValue);
  Serial.print("Battery Voltage: ");
  Serial.print(batteryVoltage);
  Serial.print("V, ");
  Serial.print("Battery Percentage: ");
  Serial.print(batteryPercentage);
  Serial.println("%");


  delay(1000);  
  }
