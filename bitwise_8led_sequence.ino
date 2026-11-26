void writeLeds(uint8_t value) {
  for (uint8_t i = 0; i < 8; i++) {
    digitalWrite(2 + i, (value >> i) & 1);
  }
}

void setup() {
  for (uint8_t p = 2; p <= 9; p++) pinMode(p, OUTPUT);
}

void loop() {
  for (uint8_t i = 0; i < 8; i++) {
    writeLeds(1 << i);
    delay(120);
  }
  for (int8_t i = 6; i > 0; i--) {
    writeLeds(1 << i);
    delay(120);
  }
  uint8_t v = 0;
  for (uint8_t i = 0; i < 8; i++) { v |= (1 << i); writeLeds(v); delay(120); }
  for (uint8_t i = 0; i < 8; i++) { v &= ~(1 << i); writeLeds(v); delay(120); }
}
