
// My First Arduino Program
// LED Blinking using Arduino Uno R3

void setup() {
  pinMode(13, OUTPUT);
}

void loop() {
  digitalWrite(13, HIGH);  // LED ON
  delay(1000);             // Wait 1 second

  digitalWrite(13, LOW);   // LED OFF
  delay(1000);             // Wait 1 second
}
