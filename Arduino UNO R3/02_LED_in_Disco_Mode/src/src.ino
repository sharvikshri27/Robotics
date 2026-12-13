
// Arduino 5 LED Disco Dance Project

int leds[] = {2, 3, 4, 5, 6};

int totalLEDs = 5;

void setup() {
  // Set all LED pins as OUTPUT
  for (int i = 0; i < totalLEDs; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void allOff() {
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(leds[i], LOW);
  }
}

void allOn() {
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(leds[i], HIGH);
  }
}

void loop() {

  // Pattern 1: One by one dance
  for (int i = 0; i < totalLEDs; i++) {
    allOff();
    digitalWrite(leds[i], HIGH);
    delay(150);
  }

  // Pattern 2: Reverse dance
  for (int i = totalLEDs - 1; i >= 0; i--) {
    allOff();
    digitalWrite(leds[i], HIGH);
    delay(150);
  }

  // Pattern 3: All LEDs blink together
  for (int j = 0; j < 4; j++) {
    allOn();
    delay(200);
    allOff();
    delay(200);
  }

  // Pattern 4: Alternate LEDs
  for (int j = 0; j < 4; j++) {
    for (int i = 0; i < totalLEDs; i++) {
      digitalWrite(leds[i], i % 2 == 0 ? HIGH : LOW);
    }
    delay(250);

    for (int i = 0; i < totalLEDs; i++) {
      digitalWrite(leds[i], i % 2 == 0 ? LOW : HIGH);
    }
    delay(250);
  }

  // Pattern 5: Random disco dance
  for (int j = 0; j < 15; j++) {
    allOff();

    int randomLED = random(totalLEDs);
    digitalWrite(leds[randomLED], HIGH);

    delay(120);
  }

  allOff();
  delay(200);
}
