const int enA = 23;
const int in1 = 22;
const int in2 = 21;

const int but = 19;

int antes = LOW;
int estadomotor = LOW;

void setup() {
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(but, INPUT_PULLDOWN);
  analogWrite(enA, 0);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void loop() {

  int x = digitalRead(but);

  if (x == HIGH && antes == LOW) {

    estadomotor = !estadomotor;

    if (estadomotor == true) {

      digitalWrite(in1, HIGH);
      digitalWrite(in2, LOW);

      for (int c = 0; c <= 255; c++) {
        analogWrite(enA, c);
        delay(10);
      }

    } else {
      for (int c = 255; c >= 0; c--) {
        analogWrite(enA, c);
        delay(10);
      }
      digitalWrite(in1, LOW);
      digitalWrite(in2, LOW);
    }
  }
  antes = x;
}


const int enA = 23, in1 = 22, in2 = 21;
const but = 19;
int antes = LOW;
int estadomotor1 = LOW;
int estadomotor2 = LOW;

void setup() {
 pinMode(in1, OUTPUT);
 pinMode(in2, OUTPUT);
 pinMode(but, INPUT_PULLDOWN);
 digitalWrite(in1, estadomotor1);
 digitalWrite(in2, estadomotor2);
}

void loop() {
  int x = digitalRead(but);
  if (x == 1 && antes == LOW) {
  estadomotor1 = !estadomotor1;
  for(c=0; c<255; c++) {
  analogWrite(enA, c);
  digitalWrite(estadomotor2, HIGH);
}
} else if (x == 1 && antes == HIGH) {
 estadomotor1 = !estadomotor1;
 for(c=255; c=0; c--) {
 analogWrite(enA, c);
 digitalWrite(estadomotor2, HIGH);
}
}
antes = x;
}
