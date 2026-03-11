# Smart Environmental Monitor (Arduino, C)

This project monitors temperature, humidity, and air quality using an Arduino Uno.

## Features
- Reads data from DHT22 (Temp/Humidity) and MQ-135 (Air Quality) sensors
- Triggers LED + buzzer alerts when thresholds are exceeded
- Modular C code, non-blocking timing using millis()
- Demonstrates hardware-software interaction

## Hardware
- Arduino Uno
- DHT22 sensor
- MQ-135 air quality sensor
- Red LED and buzzer
- Breadboard & jumper wires

## Concepts Demonstrated
- Embedded C programming
- Sensor interfacing
- Finite state machine logic
- Real-time system monitoring

## Future Improvements
- Log data to SD card or cloud
- Add display for real-time readings
- Add low-power mode and interrupts