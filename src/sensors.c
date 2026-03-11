#include "sensors.h"
#include "config.h"
#include <DHT.h> // Install DHT sensor library via Arduino Library Manager

DHT dht(DHT_PIN, DHT22);

void sensors_init() {
    dht.begin();
    pinMode(RED_LED, OUTPUT);
    pinMode(BUZZER, OUTPUT);
}

float read_temperature() {
    float temp = dht.readTemperature();
    if(isnan(temp)) return -1; // Error check
    return temp;
}

float read_humidity() {
    float hum = dht.readHumidity();
    if(isnan(hum)) return -1; // Error check
    return hum;
}

int read_air_quality() {
    int val = analogRead(AIR_SENSOR_PIN);
    return val; // Raw analog value; can map to ppm if needed
}