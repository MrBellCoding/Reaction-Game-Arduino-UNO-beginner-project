int player1 = 3;
int player1LED = 4;

int player2 = 13;
int player2LED = 12;

int restart = 10;

int buzzer = 6;

int redLED = 9;
int yellowLED = 8;
int greenLED = 7;

int restartNum = 1;
int player1Num = 1;
int player2Num = 1;

int pressed = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(player1, INPUT_PULLUP);
  pinMode(player1LED, OUTPUT);

  pinMode(player2, INPUT_PULLUP);
  pinMode(player2LED, OUTPUT);

  pinMode(restart, INPUT_PULLUP);

  pinMode(buzzer, OUTPUT);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  pressed = 0;
  restartNum = 1;
  while (restartNum == 1) {
    restartNum = digitalRead(restart);
    delay(100);
  }
  if (restartNum == 0) {
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);

    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);
    delay(600);
    digitalWrite(redLED, LOW);

    digitalWrite(yellowLED, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);
    delay(600);
    digitalWrite(yellowLED, LOW);

    digitalWrite(greenLED, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);
    delay(600);
    digitalWrite(greenLED, LOW);

    while (pressed == 0) {
      player1Num = digitalRead(player1);
      player2Num = digitalRead(player2);

      digitalWrite(player1LED, HIGH);
      digitalWrite(player2LED, HIGH);

      if (player1Num < player2Num) {
        digitalWrite(player2LED, LOW);

        digitalWrite(buzzer, HIGH);
        delay(300);
        digitalWrite(buzzer, LOW);
        digitalWrite(buzzer, HIGH);
        delay(700);
        digitalWrite(buzzer, LOW);

        digitalWrite(player1LED, LOW);

        player1Num = 1;
        pressed = 1;
      } else if (player1Num > player2Num) {
        digitalWrite(player1LED, LOW);

        digitalWrite(buzzer, HIGH);
        delay(300);
        digitalWrite(buzzer, LOW);
        digitalWrite(buzzer, HIGH);
        delay(700);
        digitalWrite(buzzer, LOW);

        digitalWrite(player2LED, LOW);

        player2Num = 1;
        pressed = 1;
      }
    }
  }
}