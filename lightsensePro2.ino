#include <Wire.h>
#include <LiquidCrystal_I2C.h>

const int ldrPin = A0;
const int pirPin = 8;

const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int led4 = 5;
const int led5 = 6;

const int alertLED = 7;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {

  Serial.begin(9600);

  pinMode(pirPin, INPUT);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);

  pinMode(alertLED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Smart Light Sys");
  delay(2000);
  lcd.clear();
}

void loop() {

  int ldrValue = analogRead(ldrPin);
  int motion = digitalRead(pirPin);

  int level;
  String status;

  // ---------------- LIGHT LEVEL ----------------
  if (ldrValue < 200) {
    level = 5;
    status = "Very Bright";
  }
  else if (ldrValue < 400) {
    level = 4;
    status = "Bright";
  }
  else if (ldrValue < 600) {
    level = 3;
    status = "Normal";
  }
  else if (ldrValue < 800) {
    level = 2;
    status = "Dim";
  }
  else {
    level = 0;
    status = "Dark";
  }

  // ---------------- DEFAULT: ALL OFF ----------------
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);
  digitalWrite(led5, LOW);
  digitalWrite(alertLED, LOW);

  // ---------------- DARK + MOTION CASE (ONLY ALERT LED) ----------------
  if (level == 0 && motion == HIGH) {

    digitalWrite(alertLED, HIGH);
    status = "Dark + Motion";

  }
  else {

    // ---------------- NORMAL BRIGHTNESS LED BAR ----------------
    digitalWrite(led1, level >= 1);
    digitalWrite(led2, level >= 2);
    digitalWrite(led3, level >= 3);
    digitalWrite(led4, level >= 4);
    digitalWrite(led5, level >= 5);
  }

  // ---------------- LCD ----------------
  lcd.setCursor(0, 0);
  lcd.print("Light: ");
  lcd.print(status);
  lcd.print("   ");

  lcd.setCursor(0, 1);
  lcd.print("LDR:");
  lcd.print(ldrValue);
  lcd.print(" M:");
  lcd.print(motion);
  lcd.print("   ");

  delay(200);
}