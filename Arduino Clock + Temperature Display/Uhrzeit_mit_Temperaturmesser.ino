#include <Wire.h>            // Bibliothek für I2C
#include <LiquidCrystal.h>   // Bibliothek für LCD
#include <RTClib.h>          // Bibliothek für RTC

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);  // LCD initialisieren
RTC_DS1307 rtc;                         // RTC initialisieren

const int tempPin = A0;  // Pin für Temperatursensor

void setup() {
  Serial.begin(9600);   // Serielle Kommunikation starten
  lcd.begin(16, 2);     // LCD initialisieren
  
  if (!rtc.begin()) {   // RTC prüfen
    Serial.println("Couldn't find RTC");
    while (1);
  }
  
  if (!rtc.isrunning()) {  // RTC läuft nicht
    Serial.println("RTC is NOT running!");
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));  // RTC einstellen
  }
}

void loop() {
  DateTime now = rtc.now();  // Aktuelle Zeit holen
  
  int reading = analogRead(tempPin);  // Temperatur lesen
  float voltage = reading * 5.0 / 1024;
  float temperatureC = (voltage - 0.5) * 100.0;  // Temperatur berechnen
  
  lcd.setCursor(0, 0);
  lcd.print(now.hour(), DEC);
  lcd.print(':');
  if (now.minute() < 10) lcd.print('0');
  lcd.print(now.minute(), DEC);
  lcd.print(':');
  if (now.second() < 10) lcd.print('0');
  lcd.print(now.second(), DEC);
  
  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temperatureC);
  lcd.print((char)223);
  lcd.print("C");
  
  delay(1000);  // Eine Sekunde warten
}
