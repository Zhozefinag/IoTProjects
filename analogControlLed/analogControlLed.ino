#define LED_PIN A0
#define MAX_BRIGHTNESS 4095
#define BRIGHTNESS_STEP 10
#define STEP_DELAY 100


void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
}


void loop() {
  Serial.println("Start Again");

  fadeInLed();

  Serial.println("DONE");
}


void fadeInLed() {
  for (int level = 0; level < MAX_BRIGHTNESS; level += BRIGHTNESS_STEP) {
    analogWrite(LED_PIN, level);
    Serial.println(level);
    delay(STEP_DELAY);
  }
}
