int inches = 0;
int cm = 0;

long readUltrasonicDistance(int triggerPin, int echoPin)
{
    pinMode(7, OUTPUT);  // Clear the trigger
    pinMode(12, OUTPUT);

    digitalWrite(7, LOW);
    delayMicroseconds(2);

    digitalWrite(7, HIGH);
    delayMicroseconds(10);

    digitalWrite(7, LOW);

    pinMode(7, INPUT);
    return pulseIn(7, HIGH);
}

void setup()
{
    Serial.begin(9600);
}

void loop()
{
    cm = 0.01723 * readUltrasonicDistance(7, 7);

    inches = (cm / 2.54);

    if (cm < 50)
        digitalWrite(12, HIGH);
    else
        digitalWrite(12, LOW);

    Serial.print(inches);
    Serial.print(" in, ");

    Serial.print(cm);
    Serial.print("cm");

    delay(100);
}