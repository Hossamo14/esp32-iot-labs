
#include <LiquidCrystal_I2C.h>
int echoPin =35;
int trig =25;
float distance;
int travelTime;


LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display

void ultraSonic(){

  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
}

  

void setup()
{
  Serial.begin(115200);
  lcd.init();                      // initialize the lcd 
  // Print a message to the LCD.
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Dist:");
  lcd.setCursor(0,1);
  lcd.print("Dist:");

  pinMode(trig,OUTPUT);
  pinMode(echoPin,INPUT);
  
}


void loop()
{
  ultraSonic();
   travelTime= pulseIn(echoPin,HIGH,30000);
   distance = 0.034*travelTime/2;
    Serial.println(distance);

    lcd.setCursor(7,0);
    lcd.print(distance,1);
    lcd.setCursor(13,0);
    lcd.print("cm");

    lcd.setCursor(7,1);
    lcd.print(distance,1 /2.54);
    lcd.setCursor(13,1);
   lcd.print("in");
   delay(500);
   
}