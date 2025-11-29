int dot = 150;
int dash = 550;
int ledPin = 7;
int finalDelay = 1400;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);
  delay(dot);
  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);
  delay(dot);
  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);

  delay(dash);

  digitalWrite(ledPin, HIGH);
  delay(dash);
  digitalWrite(ledPin, LOW);
  delay(dash);
  digitalWrite(ledPin, HIGH);
  delay(dash);
  digitalWrite(ledPin, LOW);
  delay(dash);
  digitalWrite(ledPin, HIGH);
  delay(dash);
  digitalWrite(ledPin, LOW);
  delay(dash);

  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);
  delay(dot);
  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);
  delay(dot);
  digitalWrite(ledPin, HIGH);
  delay(dot);
  digitalWrite(ledPin, LOW);

  delay(finalDelay);
}
