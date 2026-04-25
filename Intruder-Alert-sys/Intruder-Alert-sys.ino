// ESP32 PIR Motion Sensor -> LED

const int PIR_PIN = 16;   // PIR OUT to GPIO27
const int LED_PIN = 14;   // LED (with resistor) to GPIO16
const int BUZZER_PIN = 27; // BUZZER


void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);     // PIR output goes into ESP32
  pinMode(LED_PIN, OUTPUT);    // ESP32 drives the LED
  pinMode(BUZZER_PIN, OUTPUT); 
}

void loop() {
  int motion = digitalRead(PIR_PIN);

 if (motion == HIGH) {
  digitalWrite(LED_PIN, HIGH);

  digitalWrite(BUZZER_PIN, HIGH);
  delay(100);
  digitalWrite(BUZZER_PIN, LOW);
  delay(100);
  Serial.println("Motion detected");
} 
else {
  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);
  Serial.println("No motion");
}


  delay(100);
}
