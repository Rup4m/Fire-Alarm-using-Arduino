const int ledpin=13;
const int flamepin=A2;
const int buzpin=11;
const int threshold=200;
int flamesensvalue=0;

void setup() {
  Serial.begin(9600);
  pinMode(ledpin,OUTPUT);
  pinMode(flamepin,INPUT);
  pinMode(buzpin,OUTPUT);
}

void loop() {
  flamesensvalue = analogRead(flamepin);

  if (flamesensvalue <= threshold) {
    digitalWrite(ledpin, HIGH);

    // 🔊 Continuous siren sound
    for (int f = 800; f <= 2000; f += 10) {
      tone(buzpin, f);
      delay(3);
    }
    for (int f = 2000; f >= 800; f -= 10) {
      tone(buzpin, f);
      delay(3);
    }

  } else {
    digitalWrite(ledpin, LOW);
    noTone(buzpin);
  }
}   // code with Rupam
