#pragma once
#include <stdint.h>

struct IMUHandData {
    int16_t ax, ay, az;
    int16_t gx, gy, gz;
};

struct IMUData {
    IMUHandData left;
    IMUHandData right;
};

void initMPUSensors();
void readMPUSensors(IMUData &data);
