#ifndef CONFIG_H
#define CONFIG_H

// Sensor pins
#define DHT_PIN 2
#define AIR_SENSOR_PIN A0

// Alert pins
#define RED_LED 13
#define BUZZER 12

// Thresholds
#define TEMP_THRESHOLD 30       // °C
#define HUMIDITY_THRESHOLD 70   // %
#define AIR_QUALITY_THRESHOLD 300 // Analog value

// Reading interval (milliseconds)
#define READ_INTERVAL 2000

#endif