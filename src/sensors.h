#ifndef SENSORS_H
#define SENSORS_H

#include <Arduino.h>

void sensors_init();
float read_temperature();
float read_humidity();
int read_air_quality();

#endif