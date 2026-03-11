#include "sensors.h"
#include "config.h"

unsigned long previousMillis = 0;

void setup() {
    Serial.begin(9600);
    sensors_init();
}

void loop() {

    unsigned long currentMillis = millis();

    // Non-blocking interval
    if(currentMillis - previousMillis >= READ_INTERVAL) {
        previousMillis = currentMillis;

        float temp = read_temperature();
        float hum = read_humidity();
        int airQuality = read_air_quality();

        // Print to serial monitor
        Serial.print("Temp: "); Serial.print(temp); Serial.print(" °C, ");
        Serial.print("Humidity: "); Serial.print(hum); Serial.print(" %, ");
        Serial.print("Air Quality: "); Serial.println(airQuality);

        // Alerts
        if(temp > TEMP_THRESHOLD || hum > HUMIDITY_THRESHOLD || airQuality > AIR_QUALITY_THRESHOLD) {
            digitalWrite(RED_LED, HIGH);
            digitalWrite(BUZZER, HIGH);
        } else {
            digitalWrite(RED_LED, LOW);
            digitalWrite(BUZZER, LOW);
        }
    }
}