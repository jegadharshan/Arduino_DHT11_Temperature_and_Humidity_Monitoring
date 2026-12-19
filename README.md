# Arduino_DHT11_Temperature_and_Humidity_Monitoring

Arduino Temperature and Humidity Monitoring System using a DHT11 sensor and Arduino Uno. Measures temperature and humidity and displays the readings on the Serial Monitor every 3 seconds. 

## Project Description

This project demonstrates a simple temperature and humidity monitoring system using a DHT11 sensor connected to an Arduino Uno.

The DHT11 sensor measures the surrounding temperature and humidity. The Arduino reads the sensor values and displays them on the Serial Monitor.

The temperature is displayed in degrees Celsius('C), and humidity is displayed as a percentage (%).The readings are updated every 3 seconds.

## Components Required
- Arduino Uno
- DHT11 Temperature and Humidity Sensor
- Breadboard (optional)
- Jumper Wires

## Pin Configuration

| **DHT11 Sensor Pin** | **Arduino Pin** |
| -------------------- | --------------- |
| VCC                  | 5V              |
| DATA                 | D8              |
| GND                  | GND             |

## Working Principle
**Temperature Measurement:**

- The DHT11 sensor measures the surrounding temperature.
- The `readTemperature()` function reads the temperature value.
- The temperature is stored in a floating-point variable named `t`.
- The temperature is displayed on the Serial Monitor in degree Celsius.

**Humidity Measurement:**

- The DHT11 sensor measures the surrounding humidity.
- The `readHumidity()` function reads the temperature value.
- The humidity is stored in a floating-point variable named `h`.
- The humidity is displayed on the Serial Monitor as a percentage.

**Continuous Monitoring:**

- The Arduino reads both temperature and humidity values.
- Both readings are displayed using serial communication.
- The Arduino waits for 3 sec using `delay(3000)`.
- The process repeates continuously.

## Arduino Code

```cpp
#include "DHT.h"
#define DHTPIN 8
#define DHTTYPE DHT11
DHT dht(DHTPIN,DHTTYPE);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  Serial.print("TEMP:");
  Serial.print(t);
  Serial.println("*C");
  Serial.print("Humidity:");
  Serial.print(h);
  Serial.println("%");
  delay(3000);
}
```

## Output

The temperature and humidity readings are displayed on the Arduino Serial Monitor at a baud rate of 9600.

**Example Output:**

```text
TEMP:28.00*C
Humidity:65.00%
TEMP:28.00*C
Humidity:62.00%
TEMP:29.00*C
Humidity:64.00%
```

*The temperature and humidity values shown above are examples. Actual readings depend on the surrounding environment.*

## Timing

- Temperature Reading Interval: 3000 milliseconds (3 seconds)
- Humidity Reading Interval: 3000 milliseconds (3 seconds)
- Serial Communication Baud Rate: 9600 bits per second

## Learning Outcomes

- Understanding temperature and humidity sensor interfacing.
- Learning how to connect a DHT11 sensor to Arduino.
- Understanding serial communication using `Serial.begin()`.
- Learning how to read temperature values using `readTemperature()`.
- Learning how to read humidity values using `readHumidity()`.
- Understanding the use of `Serial.print()` and `Serial.println()`.

