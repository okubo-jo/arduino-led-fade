int ledPin = 9;  //9ピンを設定した

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // 明るくする
  for (int i = 0; i <= 255; i++) {
    analogWrite(ledPin, i);
    delay(10);
  }

  // 暗くする
  for (int i = 255; i >= 0; i--) {
    analogWrite(ledPin, i);
    delay(10);
  }
}