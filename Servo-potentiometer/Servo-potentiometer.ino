int potPin   = 34;   // ADC pin
int servoPin = 18;   // PWM pin for servo

// Servo timing (microseconds)
const int SERVO_MIN_US = 500;   // 0°
const int SERVO_MAX_US = 2500;  // 180°
const int SERVO_FREQ   = 50;    // 50Hz

void setup() {
  Serial.begin(115200);

  // New ESP32 API:
  // ledcAttach(pin, freq, resolution_bits)
  ledcAttach(servoPin, SERVO_FREQ, 16);
}

void loop() {
  int pot = analogRead(potPin);          // 0..4095
  int angle = pot * 180 / 4095;          // 0..180 (no map)

  // Convert angle -> pulse width in microseconds (no map)
  int pulseUs = SERVO_MIN_US + (angle * (SERVO_MAX_US - SERVO_MIN_US)) / 180;

  // Convert microseconds -> duty for 16-bit at 50Hz
  // Period = 1/50s = 20000us
  // duty = pulseUs / 20000 * 65535
  uint32_t duty = (uint32_t)pulseUs * 65535 / 20000;

  ledcWrite(servoPin, duty);

  Serial.print("pot=");
  Serial.print(pot);
  Serial.print(" angle=");
  Serial.print(angle);
  Serial.print(" pulseUs=");
  Serial.println(pulseUs);

  delay(20);
}
