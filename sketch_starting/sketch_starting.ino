int ledport = 10;

void setup() {
 pinMode(ledport, OUTPUT);
}

void loop() {
  digitalWrite(ledport, HIGH);
  delay(2000);
  digitalWrite(ledport, LOW);
  delay(3000);
}
