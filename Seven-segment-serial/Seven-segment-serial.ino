const int a = 4;
const int b = 3;
const int c = 6;
const int d = 9;
const int e = 10;
const int f = 7;
const int g = 8;

const int segments[] = {a, b, c, d, e, f, g};

const bool digitPatterns[10][7] = {
  {1, 1, 1, 1, 1, 1, 0}, // 0
  {0, 1, 1, 0, 0, 0, 0}, // 1
  {1, 1, 0, 1, 1, 0, 1}, // 2
  {1, 1, 1, 1, 0, 0, 1}, // 3
  {0, 1, 1, 0, 0, 1, 1}, // 4
  {1, 0, 1, 1, 0, 1, 1}, // 5
  {1, 0, 1, 1, 1, 1, 1}, // 6
  {1, 1, 1, 0, 0, 0, 0}, // 7
  {1, 1, 1, 1, 1, 1, 1}, // 8
  {1, 1, 1, 1, 0, 1, 1}  // 9
};

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 7; i++) {
    pinMode(segments[i], OUTPUT);
  }
  clearDisplay();
}

void loop() {
  if (Serial.available() > 0) {
    int input = Serial.parseInt();
    if (input >= 0 && input <= 9) {
      displayDigit(input);
    } else {
      clearDisplay();
    }
  }
}

void displayDigit(int digit) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segments[i], digitPatterns[digit][i] ? HIGH : LOW);
  }
}

void clearDisplay() {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segments[i], LOW);
  }
}
