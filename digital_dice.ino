const uint8_t FACE[7] = {
  0b0000000,
  0b0001000,
  0b1000001,
  0b1001001,
  0b1100011,
  0b1101011,
  0b1110111
};
const int BTN = 9, BUZ = 10;

void show(uint8_t mask) {
  for (int i = 0; i < 7; i++) digitalWrite(2 + i, (mask >> i) & 1);
}

void setup() {
  for (int p = 2; p <= 8; p++) pinMode(p, OUTPUT);
  pinMode(BTN, INPUT_PULLUP);
  pinMode(BUZ, OUTPUT);
  randomSeed(analogRead(A0));
}

void loop() {
  if (digitalRead(BTN) == LOW) {
    delay(30);
    if (digitalRead(BTN) == LOW) {
      for (int i = 0; i < 10; i++) {
        show(FACE[random(1, 7)]);
        tone(BUZ, 800 + i * 50, 40);
        delay(80);
      }
      show(FACE[random(1, 7)]);
      tone(BUZ, 1500, 200);
      while (digitalRead(BTN) == LOW);
      delay(30);
    }
  }
}
