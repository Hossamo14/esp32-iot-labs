int RedLight = 13;
int GreenLight = 12;
int YellowLight = 27;
int buttonPin = 32;
int DelayTime = 1000;  // 1 second delay for clearer visibility

void setup() {
  Serial.begin(9600);
  pinMode(RedLight, OUTPUT);
  pinMode(GreenLight, OUTPUT);
  pinMode(YellowLight, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {

  if(digitalRead(buttonPin) == HIGH){

 // Red ON
  digitalWrite(RedLight, HIGH);
  digitalWrite(GreenLight, LOW);
  digitalWrite(YellowLight, LOW);
  delay(DelayTime);

  // Green ON
  digitalWrite(RedLight, LOW);
  digitalWrite(GreenLight, HIGH);
  digitalWrite(YellowLight, LOW);
  delay(DelayTime);

  // Yellow ON
  digitalWrite(RedLight, LOW);
  digitalWrite(GreenLight, LOW);
  digitalWrite(YellowLight, HIGH);
  delay(DelayTime);
  }
  else{
     digitalWrite(RedLight, LOW);
  digitalWrite(GreenLight, HIGH);
  digitalWrite(YellowLight, LOW);
  delay(DelayTime);
  }
 
}
 
