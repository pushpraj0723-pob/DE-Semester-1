<div align="center">

# ⚡ IoT & Embedded Systems Lab Practicals

### 🎓 Digital Electronics & Interfacing — 1st Year B.Tech (AI)

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=Arduino&logoColor=white)
![ESP32](https://img.shields.io/badge/ESP32-E7352C?style=for-the-badge&logo=espressif&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Practicals](https://img.shields.io/badge/Practicals-11%20Completed-brightgreen?style=for-the-badge)

*Complete collection of source code, circuit connections, and expected outputs for Arduino UNO & ESP32 lab experiments.*

</div>

---

## 👨‍🎓 Student Details

| Field | Details |
| :--- | :--- |
| **👤 Name** | **Pushpraj Mithilesh Singh** |
| **🆔 Roll No.** | **46** |
| **🏫 Institution** | School of Artificial Intelligence, MIT-ADT University (Rajbaug, Loni-Kalbhor, Pune) |
| **📚 Course** | FY B.Tech — Artificial Intelligence & Machine Learning |

---

## 📑 Index of Practicals

| # | Practical Title | Hardware / Module | Jump |
| :-: | :--- | :--- | :-: |
| 01 | LED Blinking using Arduino UNO | Arduino UNO, LED | [View](#-1-led-blinking-using-arduino-uno) |
| 02 | RGB LED Blinking | Arduino UNO, 3x LEDs | [View](#-2-rgb-led-blinking) |
| 03 | Interface Switch to Control LED | Push Button, LED | [View](#-3-interface-switch-to-control-led) |
| 04 | Interface Potentiometer to Read Analog Value | Potentiometer (ADC) | [View](#-4-interface-potentiometer-to-read-analog-value) |
| 05 | Interface Ultrasonic Sensor | 3-Pin Ultrasonic (PING) | [View](#-5-interface-ultrasonic-sensor) |
| 06 | Interface 16x2 LCD with 4-bit Data | 16x2 Alphanumeric LCD | [View](#-6-interface-16x2-lcd-with-4-bit-data) |
| 07 | TMP36 - Temperature Analog Read | TMP36 Sensor, Alert LED | [View](#-7-tmp36---temperature-analog-read) |
| 08 | MAX7219 4-in-1 LED Dot Matrix | MAX7219 (8x32 SPI) | [View](#-8-max7219-4-in-1-led-dot-matrix) |
| 09 | 0.96 inch OLED Display | SSD1306 I2C OLED | [View](#-9-096-inch-oled-display) |
| 10 | MPU6050 Accel-Gyro (X, Y, Z) | MPU6050 6-Axis IMU | [View](#-10-mpu6050-accel-gyro-to-display-x-y-and-z) |
| 11 | LED Blinking using ESP32 | ESP32 DevKit (GPIO2) | [View](#-11-led-blinking-using-esp32) |

---

## 💡 1. LED Blinking using Arduino UNO

> **🎯 Objective:** Interface a single LED with an Arduino UNO and blink it continuously at a 1-second interval.

### 🔌 Circuit Connections
| Component Pin | Arduino Pin | Notes |
| :--- | :--- | :--- |
| LED Anode (`+`) | Digital Pin `8` | Connect via a `220Ω` current-limiting resistor |
| LED Cathode (`-`) | `GND` | Ground |

### 💻 Code
```cpp
// C++ code
void setup()
{
  pinMode(8, OUTPUT);
}

void loop()
{
  digitalWrite(8, HIGH);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(8, LOW);
  delay(1000); // Wait for 1000 millisecond(s)
}
```

### 📊 Output
The LED connected to Pin `8` turns **ON** for 1 second and turns **OFF** for 1 second repeatedly.

---

## 🚦 2. RGB LED Blinking

> **🎯 Objective:** Cycle through Red, Yellow, and Green LEDs sequentially using digital output pins as both power and virtual ground.

### 🔌 Circuit Connections
| LED | Anode (`+`) Pin | Cathode (`-`) Virtual GND Pin |
| :--- | :--- | :--- |
| 🔴 Red LED | Digital Pin `13` | Digital Pin `10` |
| 🟡 Yellow LED | Digital Pin `12` | Digital Pin `9` |
| 🟢 Green LED | Digital Pin `11` | Digital Pin `8` |

*(Note: Use appropriate series resistors to protect the LEDs.)*

### 💻 Code
```cpp
// Positive (Anode) pins
const int redPin = 13;
const int yellowPin = 12;
const int greenPin = 11;

// Negative (Cathode) pins acting as Ground
const int redGnd = 10;
const int yellowGnd = 9;
const int greenGnd = 8;

void setup() {
  // Set all used pins as outputs
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  
  pinMode(redGnd, OUTPUT);
  pinMode(yellowGnd, OUTPUT);
  pinMode(greenGnd, OUTPUT);

  // Set the "ground" pins LOW permanently
  digitalWrite(redGnd, LOW);
  digitalWrite(yellowGnd, LOW);
  digitalWrite(greenGnd, LOW);
}

void loop() {
  // Turn Red ON
  digitalWrite(redPin, HIGH);
  delay(500);
  digitalWrite(redPin, LOW);

  // Turn Yellow ON
  digitalWrite(yellowPin, HIGH);
  delay(500);
  digitalWrite(yellowPin, LOW);

  // Turn Green ON
  digitalWrite(greenPin, HIGH);
  delay(500);
  digitalWrite(greenPin, LOW);
}
```

### 📊 Output
The Red, Yellow, and Green LEDs light up one after another for 500 milliseconds each in a continuous loop.

---

## 🔘 3. Interface Switch to Control LED

> **🎯 Objective:** Control an LED using a push-button switch utilizing the Arduino's internal pull-up resistor.

### 🔌 Circuit Connections
| Component | Connection |
| :--- | :--- |
| Push Button (Terminal 1) | Digital Pin `2` |
| Push Button (Opposite Terminal) | `GND` |
| LED | Built-in LED on Pin `13` (or external LED Anode to Pin `13`, Cathode to `GND`) |

### 💻 Code
```cpp
const int buttonPin = 2; 
const int ledPin = 13;   

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP); // Uses internal resistor
}

void loop() {
  int buttonState = digitalRead(buttonPin);
  
  // LOW means the button is pressed (due to pull-up)
  if (buttonState == LOW) { 
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
}
```

### 📊 Output
* **Button Pressed (`LOW`):** LED turns **ON**
* **Button Released (`HIGH`):** LED turns **OFF**

---

## 🎛️ 4. Interface Potentiometer to Read Analog Value

> **🎯 Objective:** Read varying analog voltage from a potentiometer using the Arduino's 10-bit ADC and display it on the Serial Monitor.

### 🔌 Circuit Connections
| Potentiometer Pin | Arduino Pin |
| :--- | :--- |
| Left Pin | `5V` |
| Middle Pin (Wiper) | Analog Pin `A0` |
| Right Pin | `GND` |

### 💻 Code
```cpp
void setup() {
  Serial.begin(9600); // Initialize serial communication
}

void loop() {
  int sensorValue = analogRead(A0); // Read the ADC value
  Serial.print("ADC Value: ");
  Serial.println(sensorValue);
  delay(500); 
}
```

### 📊 Output
Rotating the potentiometer knob prints real-time ADC values ranging from `0` (0V) to `1023` (5V) on the Serial Monitor every 500ms:
```text
ADC Value: 0
ADC Value: 512
ADC Value: 1023
```

---

## 📡 5. Interface Ultrasonic Sensor

> **🎯 Objective:** Measure the distance to an obstacle in inches and centimeters using a 3-pin Ultrasonic Distance Sensor (`PING)))`).

### 🔌 Circuit Connections
| Sensor Pin | Arduino Pin |
| :--- | :--- |
| `VCC / 5V` | `5V` |
| `GND` | `GND` |
| `SIG` (Signal) | Digital Pin `7` |

### 💻 Code
```cpp
const int pingPin = 7;

void setup() {
  // initialize serial communication:
  Serial.begin(9600);
}

void loop() {
  // establish variables for duration of the ping, and the distance result
  // in inches and centimeters:
  long duration, inches, cm;

  // The PING))) is triggered by a HIGH pulse of 2 or more microseconds.
  // Give a short LOW pulse beforehand to ensure a clean HIGH pulse:
  pinMode(pingPin, OUTPUT);
  digitalWrite(pingPin, LOW);
  delayMicroseconds(2);
  digitalWrite(pingPin, HIGH);
  delayMicroseconds(5);
  digitalWrite(pingPin, LOW);

  // The same pin is used to read the signal from the PING))): a HIGH pulse
  // whose duration is the time (in microseconds) from the sending of the ping
  // to the reception of its echo off of an object.
  pinMode(pingPin, INPUT);
  duration = pulseIn(pingPin, HIGH);

  // convert the time into a distance
  inches = microsecondsToInches(duration);
  cm = microsecondsToCentimeters(duration);

  Serial.print(inches);
  Serial.print("in, ");
  Serial.print(cm);
  Serial.print("cm");
  Serial.println();

  delay(100);
}

long microsecondsToInches(long microseconds) {
  return microseconds / 74 / 2;
}

long microsecondsToCentimeters(long microseconds) {
  return microseconds / 29 / 2;
}
```

### 📊 Output
The Serial Monitor continuously prints the live distance of the object in front of the sensor:
```text
12in, 30cm
8in, 20cm
```

---

## 📟 6. Interface 16x2 LCD with 4-bit Data

> **🎯 Objective:** Interface a 16x2 alphanumeric LCD in 4-bit mode and display student name and roll number.

### 🔌 Circuit Connections
| LCD Pin | Arduino Pin |
| :--- | :--- |
| `RS` | Digital Pin `12` |
| `Enable (E)` | Digital Pin `11` |
| `D4` | Digital Pin `5` |
| `D5` | Digital Pin `4` |
| `D6` | Digital Pin `3` |
| `D7` | Digital Pin `2` |
| `R/W` & `VSS` | `GND` |
| `VDD` | `5V` |
| `V0` (Contrast) | `GND` or middle pin of a `10kΩ` potentiometer |

### 💻 Code
```cpp
#include <LiquidCrystal.h>

LiquidCrystal lcd_1(12, 11, 5, 4, 3, 2);

void setup()
{
  lcd_1.begin(16, 2); // Set up the number of columns and rows on the LCD.

  // Print your name on the first row (row 0)
  lcd_1.print("Pushpraj M Singh");

  // Set the cursor to
