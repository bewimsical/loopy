
// define pins
int trig = 12;
int echo = 11;


//thresholds for distance (cm)
int red = 10;
int yellow = 20;
int green = 30;
int white = 40;
double distance;
void setup() {
  // put your setup code here, to run once:
  // for i in range(start, stop, step)
  Serial.begin(9600);
  for(int i = 2; i <= 6; i+= 1){
    pinMode(i, OUTPUT);
  }

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

    digitalWrite(trig, HIGH);
    delayMicroseconds(100);
    digitalWrite(trig, LOW);
    //Distance = (ECHO high level time X ultrasonic velocity (Speed of Sound in air 340m/sec) / 2
    distance = (pulseIn(echo, HIGH)* 0.034 / 2);
    Serial.print(distance);
    Serial.println(" cm");
    if (distance < red){
      digitalWrite(2, HIGH);
      delay(500);
      digitalWrite(2, LOW);
    }
    else if (distance < yellow){
      digitalWrite(3, HIGH);
      delay(500);
      digitalWrite(3, LOW);
    }
    else if (distance < green){
      digitalWrite(4, HIGH);
      delay(500);
      digitalWrite(4, LOW);
    }
    else if (distance < white){
      digitalWrite(5, HIGH);
      delay(500);
      digitalWrite(5, LOW);
    }
    else{
      digitalWrite(6, HIGH);
      delay(500);
      digitalWrite(6, LOW);
    }


    // for(int i = 2; i <= 6; i+= 1){
    //   digitalWrite(i, HIGH);
    //   delay(500);
    //   digitalWrite(i, LOW);
    //   delay(500);
    // }
  
}
