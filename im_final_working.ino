
//pins and states
const int btnPins[] = {2, 3, 4, 5};
const int ledPins[] = {6, 7, 8, 9};
const char commands[] = {'S', 'P', 'R', 'E'};
int lastStates[] = {HIGH, HIGH, HIGH, HIGH};

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 4; i++) {
    pinMode(btnPins[i], INPUT_PULLUP); //switch legs
    pinMode(ledPins[i], OUTPUT);       //led legs
    digitalWrite(ledPins[i], HIGH);    //turn all LEDs ON at idle
  }
}

void loop() {
  for (int i = 0; i < 4; i++) {
    int currentState = digitalRead(btnPins[i]);

    //triggered on press
    if (lastStates[i] == HIGH && currentState == LOW) {
      Serial.println(commands[i]);
      digitalWrite(ledPins[i], LOW);   //quick blink to confirm press
      delay(80);
      digitalWrite(ledPins[i], HIGH);
    }

    lastStates[i] = currentState;
  }
}