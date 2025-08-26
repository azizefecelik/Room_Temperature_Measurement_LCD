#include <LiquidCrystal.h>
int x=0;
float voltage,celsius;
LiquidCrystal  lcd(12,11,7,6,5,4);
void setup() {
  Serial.begin(9600);
  lcd.begin(16,2);
}

void loop() {
  x = analogRead(A0);
  voltage = x*(5.0/1023.0);
  celsius = voltage/0.01;
  delay(2000);
  lcd.setCursor(0,0);
  lcd.print("Temperature:");
  lcd.setCursor(0,1);
  lcd.print(celsius,1);
  lcd.setCursor(5,1);
  lcd.print("C");
}
