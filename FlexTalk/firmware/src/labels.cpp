#include "labels.h"

const char* gestureLabel(int id) {
    switch (id) {
        case 0: return "UNKNOWN";
        case 1: return "HELLO";
        default: return "UNKNOWN";
    }
}
