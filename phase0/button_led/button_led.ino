void setup() {
  // put your setup code here, to run once:
  pinMode(13, OUTPUT);
  pinMode(2, INPUT_PULLUP);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  bool buttonState = digitalRead(2);
  Serial.println(buttonState);
  if (buttonState == 0) {
    // do something
    digitalWrite(13, HIGH);
}
  else {
  digitalWrite(13, LOW);
}
  delay(100);

}
