#if defined(__has_include)
#  if __has_include(<Arduino.h>)
#    include <Arduino.h>
#  elif __has_include("Arduino.h")
#    include "Arduino.h"
#  else
#    define ARDUINO_MOCK
#  endif
#else
#  include <Arduino.h>
#endif

#ifdef ARDUINO_MOCK
#include <stdint.h>
inline int analogRead(int) { return 0; }
#endif

#include "sensors_flex.h"
#include "config.h"

void initFlexSensors() {
    // analog pins are ready by default
}

void readFlexSensors(FlexData &d) {
    d.left[0]  = analogRead(FLEX_L_0);
    d.left[1]  = analogRead(FLEX_L_1);
    d.left[2]  = analogRead(FLEX_L_2);
    d.left[3]  = analogRead(FLEX_L_3);
    d.left[4]  = analogRead(FLEX_L_4);

    d.right[0] = analogRead(FLEX_R_0);
    d.right[1] = analogRead(FLEX_R_1);
    d.right[2] = analogRead(FLEX_R_2);
    d.right[3] = analogRead(FLEX_R_3);
    d.right[4] = analogRead(FLEX_R_4);
}
