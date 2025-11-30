#define RED1_PIN 4
#define RED2_PIN 10
#define YELLOW1_PIN 3
#define YELLOW2_PIN 12
#define GREEN1_PIN 2
#define GREEN2_PIN 11

// Duration for each light 
#define LIGHT_DURATION 4000

void setup()
{
    
    pinMode(RED1_PIN, OUTPUT);
    pinMode(RED2_PIN, OUTPUT);

    pinMode(YELLOW1_PIN, OUTPUT);
    pinMode(YELLOW2_PIN, OUTPUT);

    pinMode(GREEN1_PIN, OUTPUT);
    pinMode(GREEN2_PIN, OUTPUT);
}

void loop()
{
    
    digitalWrite(RED1_PIN, HIGH);
    digitalWrite(GREEN1_PIN, LOW);
    digitalWrite(RED2_PIN, LOW);
    digitalWrite(GREEN2_PIN, HIGH);
    digitalWrite(YELLOW1_PIN, LOW);
    digitalWrite(YELLOW2_PIN, LOW);
    delay(LIGHT_DURATION);

    // Phase 2: Both yellow
    digitalWrite(RED1_PIN, LOW);
    digitalWrite(RED2_PIN, LOW);
    digitalWrite(GREEN1_PIN, LOW);
    digitalWrite(GREEN2_PIN, LOW);
    digitalWrite(YELLOW1_PIN, HIGH);
    digitalWrite(YELLOW2_PIN, HIGH);
    delay(LIGHT_DURATION);

    
    digitalWrite(RED1_PIN, LOW);
    digitalWrite(GREEN1_PIN, HIGH);
    digitalWrite(RED2_PIN, HIGH);
    digitalWrite(GREEN2_PIN, LOW);
    digitalWrite(YELLOW1_PIN, LOW);
    digitalWrite(YELLOW2_PIN, LOW);
    delay(LIGHT_DURATION);

    // Phase 4: Both yellow
    digitalWrite(RED1_PIN, LOW);
    digitalWrite(RED2_PIN, LOW);
    digitalWrite(GREEN1_PIN, LOW);
    digitalWrite(GREEN2_PIN, LOW);
    digitalWrite(YELLOW1_PIN, HIGH);
    digitalWrite(YELLOW2_PIN, HIGH);
    delay(LIGHT_DURATION);
}
