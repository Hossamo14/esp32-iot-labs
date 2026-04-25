int ldrPin = 34;
int ledPin = 16;

void setup() {
  Serial.begin(115200);

  
  // ledcAttach(pin, freq, resolution_bits)
  ledcAttach(ledPin, 5000, 8);
}

void loop() {
  int ldr = analogRead(ldrPin);        // 0–4095
  int brightness = ldr * 255 / 4095;   // 0–255 

  ledcWrite(ledPin, brightness);       // write PWM to that pin

  delay(100);
}
