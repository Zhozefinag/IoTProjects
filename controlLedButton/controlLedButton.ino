#define LED_PIN     4
#define BUTTON_PIN  2


void setup() {
  Serial.begin(9600);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT);
}


void loop() {
  bool buttonState = digitalRead(BUTTON_PIN);

  Serial.println(buttonState);

  digitalWrite(LED_PIN, buttonState);
}
