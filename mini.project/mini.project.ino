#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define IR_sensor 25
#define LED 13
int buzzerPin = 12 ;

LiquidCrystal_I2C lcd(0x27 , 16, 2);

int count = 0;
int threshold = 50;

void setup() {
  pinMode(IR_sensor,INPUT);
  pinMode(LED,OUTPUT);
  pinMode(buzzerPin,OUTPUT);
  Serial.begin(9600);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("speed monitor");
  
}

void loop() {
  int sensorvalue = digitalRead(IR_sensor);
  
  if(sensorvalue == LOW) { //Object detected
     count = 0;
     // count when object detected
     while(digitalRead(IR_sensor) == LOW) { 
      count++;
      delay(5);
    }
    Serial.println("object Detected");

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("car Detected");
  
    if (count < threshold) { //speed condition

      lcd.setCursor(0, 1);
      lcd.print("speed High");

      Serial.println("Speed High");

      digitalWrite(buzzerPin, HIGH);
      digitalWrite(LED, HIGH);
      delay(5);
    
    }
      else {
        lcd.setCursor(0, 1);
        lcd.print("Speed Low");

        Serial.println("Speed Low");

        digitalWrite(buzzerPin, LOW);
        digitalWrite(LED, LOW);
      }
    }
        else { //no object
          
          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("NO Object");

          Serial.println("NO Object Found");
          
          digitalWrite(buzzerPin,LOW);
          digitalWrite(LED,LOW);
        }
  
     delay(500);
}
