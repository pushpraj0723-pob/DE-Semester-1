int sensorPin = A0;

void setup()
{
    Serial.begin(9600);
}

void loop()
{
    int sensorValue = analogRead(sensorPin);

    float voltage = sensorValue * (5.0 / 1023.0);

    float temperature = (voltage - 0.5) * 100.0;

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.print(" °C");

    delay(1000);
}