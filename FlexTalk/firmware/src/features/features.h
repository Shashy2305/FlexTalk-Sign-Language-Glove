#pragma once
#include "sensors_flex.h"
#include "sensors_mpu.h"

struct FeatureVector {
    int flexLeft[5];
    int flexRight[5];
    int16_t imuLeft[6];
    int16_t imuRight[6];
};

void buildFeatures(const FlexData &flex, const IMUData &imu, FeatureVector &feat);
