#define POTENTIOMETRE A0

int value;

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  value = analogRead(POTENTIOMETRE);
  Serial.println(value);
  
}
