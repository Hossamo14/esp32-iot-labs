
#include <LiquidCrystal_I2C.h>
#include <DHT.h>


LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display

DHT dht (26, DHT11);

void setup()
{

  dht.begin();
  delay(200);
  Serial.begin(115200);
  lcd.init();                      // initialize the lcd 
  // Print a message to the LCD.
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Temp:");
  lcd.setCursor(0,1);
  lcd.print("Hum:");

  
}


void loop()
{
  float temp = dht.readTemperature(); // if true temp readed with fehrenhaiet//
  float humidity = dht.readHumidity();
    lcd.setCursor(7,0);
    lcd.print(temp);
    lcd.setCursor(13,0);
    lcd.print("c");

    lcd.setCursor(7,1);
    lcd.print(humidity);
    lcd.setCursor(13,1);
   lcd.print("%");
   delay(500);
   
}