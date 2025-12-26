// ULN2003 pins connected to ESP32
int in1 = 14;
int in2 = 27;
int in3 = 26;
int in4 = 25;

int stepDelay = 3;

// Half-step sequence
int stepSequence[8][4] = {
  {1,0,0,0},
  {1,1,0,0},
  {0,1,0,0},
  {0,1,1,0},
  {0,0,1,0},
  {0,0,1,1},
  {0,0,0,1},
  {1,0,0,1}
};

void setup() {
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
}

void loop() {

  // 🔁 2 rotations CLOCKWISE
  for (int i = 0; i < 2048; i++) {
    stepMotor(i % 8);        // Forward sequence
    delay(stepDelay);
  }

  delay(2000); // Pause

  // 🔁 2 rotations ANTICLOCKWISE
  for (int i = 2048; i > 0; i--) {
    stepMotor(i % 8);        // Reverse sequence
    delay(stepDelay);
  }

  delay(2000); // Pause
}

// Energize coils
void stepMotor(int step) {
  digitalWrite(in1, stepSequence[step][0]);
  digitalWrite(in2, stepSequence[step][1]);
  digitalWrite(in3, stepSequence[step][2]);
  digitalWrite(in4, stepSequence[step][3]);
}
