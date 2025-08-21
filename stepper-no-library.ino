int IN1 = 8;
int IN2 = 9;
int IN3 = 10;
int IN4 = 11;

int delayStep = 2;

int stepMotor[4][4] = {
// A+ A- B+ B-
  {1, 1, 0, 0}, 
  {0, 1, 1, 0},
  {0, 0, 1, 1},
  {1, 0, 0, 1}
};

// int stepMotor[4][4] = {
//   {1,0,0,1},
//   {1,1,0,0},
//   {0,1,1,0},
//   {0,0,1,1}
// };

// int stepMotor[4][4] = {
//   {1,0,1,0},
//   {0,1,1,0},
//   {0,1,0,1},
//   {1,0,0,1}
// };



void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  for ( int tes=5; tes >=0; tes--){
    for (int step = 0; step < 1024; step++) {
      jalankanMotor(step % 4);
      delay(tes);
    }
  }

  // // mundur dengan akselerasi
  // for (int step = 2048; step > 0; step--) {
  //   jalankanMotor(step % 4);
  //   int d = max(1, 5 - (2048 - step) / 300);
  //   delay(d);
  // }
}


void jalankanMotor(int indexStep) {
  digitalWrite(IN1, stepMotor[indexStep][0]);
  digitalWrite(IN2, stepMotor[indexStep][1]);
  digitalWrite(IN3, stepMotor[indexStep][2]);
  digitalWrite(IN4, stepMotor[indexStep][3]);
}
