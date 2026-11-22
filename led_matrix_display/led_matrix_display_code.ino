const int rowPins[8] = {4, 5, 6, 7, 8, 9, 10, 11};

const int colPins[8] = {12, 13, 14, 15, 16, 17, 18, 21};

byte heart[8][8] = {
  {0, 1, 1, 0, 1, 1, 0, 0},
  {1, 1, 1, 1, 1, 1, 1, 0},
  {1, 1, 1, 1, 1, 1, 1, 1},
  {1, 1, 1, 1, 1, 1, 1, 1},
  {0, 1, 1, 1, 1, 1, 1, 0},
  {0, 0, 1, 1, 1, 1, 0, 0},
  {0, 0, 0, 1, 1, 0, 0, 0},
  {0, 0, 0, 0, 0, 0, 0, 0}
};

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(rowPins[i], OUTPUT);
    pinMode(colPins[i], OUTPUT);

    digitalWrite(rowPins[i], LOW);
    digitalWrite(colPins[i], HIGH);
  }
}

void loop() {
  for (int row = 0; row < 8; row++) {

    for (int i = 0; i < 8; i++) {
      digitalWrite(rowPins[i], LOW);
    }

    for (int col = 0; col < 8; col++) {
      bool ledOn = heart[row][col];

      digitalWrite(
        colPins[col],
        ledOn ? LOW : HIGH
      );
    }

    digitalWrite(rowPins[row], HIGH);

    delayMicroseconds(1000);
  }
}
