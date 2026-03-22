const int pins[] = {2, 4, 13};
const int numPins = sizeof(pins) / sizeof(pins[0]);

void setup() {
  // 各ピンを出力モードに設定し、デフォルト状態（ON = HIGH）にする
  for (int i = 0; i < numPins; i++) {
    pinMode(pins[i], OUTPUT);
    digitalWrite(pins[i], HIGH);
  }
}

void loop() {
  // 0.5秒おきに順番にOFF（LOW）にして、次のピンに移るタイミングでON（HIGH）に戻すループ
  for (int i = 0; i < numPins; i++) {
    digitalWrite(pins[i], LOW);   // 現在のピンをOFF
    delay(500);                   // 0.5秒 (500ミリ秒) 待機
    digitalWrite(pins[i], HIGH);  // 現在のピンをONに戻す
  }
}
