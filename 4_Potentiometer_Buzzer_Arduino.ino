void setup()
{
    Serial.begin(9600);  // Turns on the Serial Monitor to display numbers
}

void loop()
{
    int val = analogRead(A0);  // Reads the potentiometer value at pin A0 (0 to 1023)

    Serial.println(val);  // Prints the number on the screen

    delay(200);  // Delay to make the screen easy to read
}