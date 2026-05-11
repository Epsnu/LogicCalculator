#include "data_types.h"

void IEEE754Float32::destruct_() {
    if (value_ != nullptr) {
        delete[] value_;
    }
};

IEEE754Float32 IEEE754Float32::operator=(const IEEE754Float32& other) {
    if (this == &other) {
        return *this;
    }
    for (int i=0; i<32; i++) {
        value_[i] = other.value_[i];
    }
    return *this;
};

bool IEEE754Float32::operator==(const IEEE754Float32& other) {
    if (this == &other) {
        return true;
    }
    for (int i=0; i<32; i++) {
        if (value_[i] != other.value_[i]) {
            return false;
        }
    }
    return true;
};