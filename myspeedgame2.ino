// setting names for pins
int player1 = 3; // player 1 button pin
int player1LED = 4; // player 1 led pin

int player2 = 13; // player 2 button pin
int player2LED = 12; // player 2 led pin

int restart = 10; // restart button pin

int buzzer = 6;

int redLED = 9;
int yellowLED = 8;
int greenLED = 7;

// setting variables to track when the buttons are pressed
// buttons on my circuit are connected to pins and gnd so i use INPUT_PULLUP and thus 1 is the defealt(buttons not pressed)
int restartNum = 1;
int player1Num = 1;
int player2Num = 1;

int pressed = 0; // is needed to keep checking for one of the players to press a button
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
  randomSeed(analogRead(A0)); // reads the fluctuations in disconnected pin and uses it to set starting value for random number generator  
}

void loop() {
  // put your main code here, to run repeatedly:
  pressed = 0; // reactivates the variable after the previous cycle has finished
  restartNum = 1; // the same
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
    delay(random(800, 4001)); // waits for random time between 0.8s and 4s using randomSeed as a starting value to make it random
    digitalWrite(greenLED, LOW);

    while (pressed == 0) { // while non of the player buttons are pressed it keeps looping and checking
      player1Num = digitalRead(player1);
      player2Num = digitalRead(player2);

      digitalWrite(player1LED, HIGH);
      digitalWrite(player2LED, HIGH);

      if (player1Num < player2Num) { // player 1 wins variant
        digitalWrite(player2LED, LOW);

        digitalWrite(buzzer, HIGH);
        delay(300);
        digitalWrite(buzzer, LOW);
        digitalWrite(buzzer, HIGH);
        delay(700);
        digitalWrite(buzzer, LOW);

        digitalWrite(player1LED, LOW);

        player1Num = 1; // resets the variable for the next cycle
        pressed = 1; // ends the while loop
      } else if (player1Num > player2Num) { // player 2 wins variant
        digitalWrite(player1LED, LOW);

        digitalWrite(buzzer, HIGH);
        delay(300);
        digitalWrite(buzzer, LOW);
        digitalWrite(buzzer, HIGH);
        delay(700);
        digitalWrite(buzzer, LOW);

        digitalWrite(player2LED, LOW);

        player2Num = 1; // resets the variable for the next cycle
        pressed = 1; // ends the while loop
      }
    }
  }
}
