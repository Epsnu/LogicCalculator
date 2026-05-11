#include <iostream>
#include <stdexcept>

#include "adder.h"

/**
 * Adder class functions below
 */
Adder::Adder(int size) : size_(size) {
    if (size < 1) {
        throw std::invalid_argument(
            "Adder constructor requires size > 0."
        );
    }
};

bool* Adder::add(bool* a, bool* b) {
    return ripple(a, b, false);
};

bool* Adder::subtract(bool* a, bool* b) {
    return ripple(a, b, true);
};

bool* Adder::ripple(bool* a, bool* b, bool k) {
    bool* sum = new bool[size_];
    bool c_out_prev = k;

    for (int i=0; i < size_; i++) {
        auto [s_i, c_out_i] = fullAdd(a[i], b[i] ^ k, c_out_prev);
        sum[i] = s_i;
        c_out_prev = c_out_i;
    }

    return sum;
};

std::pair<bool, bool> Adder::halfAdd(bool a, bool b) {
    bool sum = a ^ b; // a XOR b gives the ones place
    bool carry_out = a && b; // a AND b gives the twos place
    return {sum, carry_out};
};

std::pair<bool, bool> Adder::fullAdd(bool a, bool b, bool carry_in) {
    // half add a to b
    auto [pre_sum, pre_carry_out] = halfAdd(a, b);
    // half add sum of previous half adder to carry in
    auto [sum, carry_out] = halfAdd(carry_in, pre_sum);
    // carry out of first half adder OR carry out of second
    carry_out = pre_carry_out || carry_out;
    return {sum, carry_out};
};