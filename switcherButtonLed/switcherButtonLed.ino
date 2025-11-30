#define LED_PIN 4
#define BUTTON_PIN 2

bool previousButtonState = LOW;
bool ledState = LOW;

void setup()
{
    pinMode(LED_PIN, OUTPUT);
    pinMode(BUTTON_PIN, INPUT);
    Serial.begin(9600);
}

void loop()
{
    
    bool currentButtonState = digitalRead(BUTTON_PIN);

   
    if (currentButtonState == HIGH && previousButtonState == LOW)
    {
        ledState = !ledState;
        digitalWrite(LED_PIN, ledState);
    }

    
    previousButtonState = currentButtonState;
}
