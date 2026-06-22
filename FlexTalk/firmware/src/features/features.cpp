#include "features.h"

void buildFeatures(const FlexData &flex, const IMUData &imu, FeatureVector &feat) {
    for (int i = 0; i < 5; ++i) {
        feat.flexLeft[i]  = flex.left[i];
        feat.flexRight[i] = flex.right[i];
    }

    feat.imuLeft[0] = imu.left.ax;
    feat.imuLeft[1] = imu.left.ay;
    feat.imuLeft[2] = imu.left.az;
    feat.imuLeft[3] = imu.left.gx;
    feat.imuLeft[4] = imu.left.gy;
    feat.imuLeft[5] = imu.left.gz;

    feat.imuRight[0] = imu.right.ax;
    feat.imuRight[1] = imu.right.ay;
    feat.imuRight[2] = imu.right.az;
    feat.imuRight[3] = imu.right.gx;
    feat.imuRight[4] = imu.right.gy;
    feat.imuRight[5] = imu.right.gz;
}
