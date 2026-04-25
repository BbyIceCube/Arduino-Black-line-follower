int in1 = 7;
int in2 = 6;
int in3 = 5;
int in4 = 4;
int lMotor = 3;
int rMotor = 10;
int lSensor = 8;
int rSensor = 9;
int sped = 110;
int turn = 180;

void setup() {
  Serial.begin(9600);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(lMotor, OUTPUT);
  pinMode(rMotor, OUTPUT);
  pinMode(lSensor, INPUT);
  pinMode(rSensor, INPUT);

}

void loop() {

  int left = digitalRead(lSensor);
  int right = digitalRead(rSensor);

  int lastMove = 0;

  if(left == 1 && right == 1){
    if(lastMove == 1){
      turnLeft();
    }else if(lastMove == 2){
      turnRight();
    }else{
      forward();
    }
  }else if(left == 1 && right == 0){
    lastMove = 1;
    turnLeft();
  }else if(left == 0 && right == 1){
    lastMove = 2;
    turnRight();
  }else{
    lastMove = 0;
    forward();
  }

  Serial.print("Left : ");
  Serial.print(left);
  Serial.print("\t");
  Serial.print("Right : ");
  Serial.println(right);

}

void turnLeft(){
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(rMotor, turn);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(lMotor, turn);
}

void turnRight(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(rMotor, turn);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(lMotor, turn);
}

void forward(){
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(rMotor, sped);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(lMotor, sped);
}

void backward(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(rMotor, sped);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(lMotor, sped);
}

void stop(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}
