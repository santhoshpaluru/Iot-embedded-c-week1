const int BTN = 2, LED = 13;
const unsigned long DEBOUNCE_MS = 30;

uint8_t ledState = 0;
uint8_t lastStable = HIGH;
uint8_t lastReading = HIGH;
unsigned long lastChange = 0;

void setup() {
  pinMode(BTN, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
}

void loop() {
  uint8_t reading = digitalRead(BTN);
  if (reading != lastReading) {
    lastChange = millis();
    lastReading = reading;
  }
  if ((millis() - lastChange) > DEBOUNCE_MS && reading != lastStable) {
    lastStable = reading;
    if (lastStable == LOW) {
      ledState ^= 1;
      digitalWrite(LED, ledState);
    }
  }
}
