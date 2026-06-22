#include "classifier_rules.h"

int classifyGesture(const FeatureVector &feat) {
    // Simple rule: both flex sensors near rest -> gesture 1
    if (feat.flexLeft[0] < 300 && feat.flexRight[0] < 300)
        return 1;
    return 0;
}
