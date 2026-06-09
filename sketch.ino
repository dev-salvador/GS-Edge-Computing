#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <RTClib.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
RTC_DS1307 rtc;

#define ledSleep 2
#define ledActive 3
#define ledSync 4

#define buzzer 5
#define button 7
#define ldr A0

int ultimoSegundo = -1;

void setup() {

  pinMode(ledSleep, OUTPUT);
  pinMode(ledActive, OUTPUT);
  pinMode(ledSync, OUTPUT);

  pinMode(button, INPUT_PULLUP);

  lcd.init();
  lcd.backlight();

  rtc.begin();

  lcd.setCursor(0,0);
  lcd.print("SATSYNC");
  lcd.setCursor(0,1);
  lcd.print("Inicializando");

  delay(2000);
  lcd.clear();
}

void loop() {

  DateTime now = rtc.now();
  int luz = analogRead(ldr);

  digitalWrite(ledSleep, HIGH);
  digitalWrite(ledActive, LOW);
  digitalWrite(ledSync, LOW);

  lcd.setCursor(0,0);
  lcd.print("Modo Economia ");
  lcd.setCursor(0,1);
  lcd.print("Aguardando...  ");

  if (now.second() % 15 == 0 &&
      now.second() != ultimoSegundo) {

    ultimoSegundo = now.second();

    digitalWrite(ledSleep, LOW);
    digitalWrite(ledActive, HIGH);

    lcd.clear();

    lcd.setCursor(0,0);
    lcd.print("Coletando");

    lcd.setCursor(0,1);
    lcd.print("Luz: ");
    lcd.print(luz);

    tone(buzzer, 523);
    delay(100);

    tone(buzzer, 659);
    delay(100);

    noTone(buzzer);

    delay(2500);
    lcd.clear();
  }

  if (digitalRead(button) == LOW) {

    digitalWrite(ledSleep, LOW);
    digitalWrite(ledActive, LOW);
    digitalWrite(ledSync, HIGH);

    lcd.clear();

    lcd.setCursor(0,0);
    lcd.print("Sincronizando");

    lcd.setCursor(0,1);
    lcd.print("Satelite...");

    tone(buzzer, 440);
    delay(150);

    tone(buzzer, 523);
    delay(150);

    noTone(buzzer);

    delay(2000);
    lcd.clear();
  }

  delay(200);
}