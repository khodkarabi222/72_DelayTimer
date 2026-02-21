const int relayPin = A1;
const unsigned long delayTime = 10000; // تأخیر به میلی‌ثانیه (10 ثانیه)

void setup() {
  pinMode(relayPin, OUTPUT);

  // در شروع، تایمر خاموش
  digitalWrite(relayPin, HIGH); // Active LOW

  // تأخیر قبل از روشن شدن تایمر
  delay(delayTime);

  // روشن کردن تایمر
  digitalWrite(relayPin, LOW);
}

void loop() {
  // کاری لازم نیست
}

