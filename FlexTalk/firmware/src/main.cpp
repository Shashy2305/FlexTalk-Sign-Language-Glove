#include <Arduino.h>
#include "config.h"
#include "sensors_flex.h"
#include "sensors_mpu.h"
#include "features.h"
#include "classifier_rules.h"
#include "labels.h"

unsigned long lastSampleTime = 0;

void setup() {
    Serial.begin(115200);
    initFlexSensors();
    initMPUSensors();
    Serial.println("FlexTalk-2Hands: firmware running");
}

void loop() {
    unsigned long now = millis();
    if (now - lastSampleTime >= SAMPLE_INTERVAL_MS) {
        lastSampleTime = now;

        FlexData flex;
        IMUData imu;
        FeatureVector feat;

        readFlexSensors(flex);
        readMPUSensors(imu);
        buildFeatures(flex, imu, feat);

        int gestureId = classifyGesture(feat);
        const char* word = gestureLabel(gestureId);

        Serial.print("Gesture ID: ");
        Serial.print(gestureId);
        Serial.print(" | Word: ");
        Serial.println(word);
    }
}
