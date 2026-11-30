
int ldrPin = A0;
int ledPin = 9;

int lightValue = 0;
int threshold = 500;

void setup()
{
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop()
{
    lightValue = analogRead(ldrPin);

    Serial.println(lightValue);

    if (lightValue < threshold)
    {
        digitalWrite(ledPin, HIGH);
    }
    else
    {
        digitalWrite(ledPin, LOW);
    }

    delay(500);
}
