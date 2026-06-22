#pragma once

struct FlexData {
    int left[5];
    int right[5];
};

void initFlexSensors();
void readFlexSensors(FlexData &data);
