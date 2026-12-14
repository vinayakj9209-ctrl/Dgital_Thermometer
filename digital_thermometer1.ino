#include <LiquidCrystal.h>

// LCD pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int sensorPin = A0;

void setup() {
  lcd.begin(16, 2);
  lcd.print("CODTECH");
  lcd.setCursor(0, 1);
  lcd.print("Digital Thermo");
  delay(2000);
  lcd.clear();
}

void loop() {
  int sensorValue = analogRead(sensorPin);

  float voltage = sensorValue * (5.0 / 1023.0);

  // TMP36 temperature conversion
  float temperature = (voltage - 0.5) * 100.0;

  lcd.setCursor(0, 0);
  lcd.print("Temp Celsius:");

  lcd.setCursor(0, 1);
  lcd.print(temperature, 2);
  lcd.print(" C    ");

  delay(1000);
}