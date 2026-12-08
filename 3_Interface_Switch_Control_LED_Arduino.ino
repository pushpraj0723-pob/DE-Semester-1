int button = 2;
int led = 13;

void setup()
{
    pinMode(button, INPUT);
    pinMode(led, OUTPUT);
}

void loop()
{
    int buttonState = digitalRead(button);

    if (buttonState == HIGH)
    {
        digitalWrite(led, HIGH);
    }
    else
    {
        digitalWrite(led, LOW);
    }
}