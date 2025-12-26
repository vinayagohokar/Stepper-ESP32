int in1 = 14;
int in2 = 27;
int in3 = 26;
int in4 = 25;

int stepDelay = 3;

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
  for (int i = 0; i < 512; i++) {   // ~90 degree rotation
    stepMotor(i % 8);
    delay(stepDelay);
  }
  delay(2000);
}

void stepMotor(int step) {
  digitalWrite(in1, stepSequence[step][0]);
  digitalWrite(in2, stepSequence[step][1]);
  digitalWrite(in3, stepSequence[step][2]);
  digitalWrite(in4, stepSequence[step][3]);
}
