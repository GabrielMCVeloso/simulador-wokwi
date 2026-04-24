void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(6, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_BUILTIN, HIGH);
  digitalWrite(8, LOW);
  digitalWrite(6, LOW);
  delay(10000);
  digitalWrite(LED_BUILTIN, LOW);
  digitalWrite(8, HIGH);
  digitalWrite(6, LOW);
  delay(10000);
  digitalWrite(LED_BUILTIN, LOW);
  digitalWrite(8, LOW);
  digitalWrite(6, HIGH);
  delay(2000);
}
