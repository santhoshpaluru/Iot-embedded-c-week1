enum State { GREEN, YELLOW, RED };

const int PIN_R = 2, PIN_Y = 3, PIN_G = 4;
const unsigned long DURATION[3] = {5000, 2000, 5000};

State state = RED;
unsigned long stateStart = 0;

void applyState() {
  digitalWrite(PIN_G, state == GREEN);
  digitalWrite(PIN_Y, state == YELLOW);
  digitalWrite(PIN_R, state == RED);
}

void setup() {
  pinMode(PIN_R, OUTPUT);
  pinMode(PIN_Y, OUTPUT);
  pinMode(PIN_G, OUTPUT);
  applyState();
  stateStart = millis();
}

void loop() {
  if (millis() - stateStart >= DURATION[state]) {
    state = (state == RED) ? GREEN : (state == GREEN) ? YELLOW : RED;
    stateStart = millis();
    applyState();
  }
}
