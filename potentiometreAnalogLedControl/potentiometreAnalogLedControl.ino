#define POTENTIOMETER_PIN A0
#define LED_PIN           10


int sensorValue = 0;
int brightness  = 0;


void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
}


void loop() {
  sensorValue = analogRead(POTENTIOMETER_PIN);
  Serial.println(sensorValue);

  brightness = sensorValue / 4;     // Map 0–1023 to 0–255
  analogWrite(LED_PIN, brightness);
}
