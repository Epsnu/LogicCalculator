#include <iostream>
#include <string>
#include <cassert>

#include "adder.h"

using namespace std;

void verifyBits(string desired, bool* result, int size) {
    for (int i=0; i<size; i++) {
        bool bit = false;
        if (desired.at(size-1-i) == '1') bit = true;
        if (result[i] != bit) {
            cout << "Error in bit " << i << endl;
            cout << "Desired: " << desired
                << endl << "Result:  ";
            for (int j=size-1; j>=0; j--) cout << result[j];
            cout << endl;
            assert(false);
        }
    }
}

void rcaAdd4Bit() {
    int size = 4;
    Adder rca(size);
    bool* a = new bool[size];
    bool* b = new bool[size];

    // test 1: 0000+0000=0000
    for (int i=0; i<size; i++) a[i] = b[i] = false;
    bool* sum = rca.add(a, b);
    verifyBits("0000", sum, size);
    delete[] sum;

    // test 2: 0001+0001=0010
    a[0] = b[0] = true;
    sum = rca.add(a, b);
    verifyBits("0010", sum, size);
    delete[] sum;

    // test 3: 1011+1001=0100
    for (int i=0; i<4; i++) a[i] = b[i] = true;
    a[2] = b[1] = b[2] = false;
    sum = rca.add(a, b);
    verifyBits("0100", sum, size);
    delete[] sum;

    // test 4: 1010+0011=1101
    for (int i=0; i<4; i++) a[i] = b[i] = true;
    a[0] = a[2] = false;
    b[2] = b[3] = false;
    sum = rca.add(a, b);
    verifyBits("1101", sum, size);
    delete[] sum;
}

void rcaSubtract4Bit() {
    int size = 4;
    Adder rca(size);
    bool* a = new bool[size];
    bool* b = new bool[size];
    
    // test 1: 0000-0000=0000
    for (int i=0; i<size; i++) a[i] = b[i] = false;
    bool* sum = rca.subtract(a, b);
    verifyBits("0000", sum, size);
    delete[] sum;

    // test 2: 0001-1000=1001
    a[0] = b[size-1] = true;
    sum = rca.subtract(a, b);
    verifyBits("1001", sum, size);
    delete[] sum;

    // test 3: 1111-0111=1000
    for (int i=0; i<4; i++) a[i] = b[i] = true;
    b[size-1] = false;
    sum = rca.subtract(a, b);
    verifyBits("1000", sum, size);
    delete[] sum;

    // test 4: 1010-0011=0111
    for (int i=0; i<4; i++) a[i] = b[i] = true;
    a[0] = a[2] = false;
    b[2] = b[3] = false;
    sum = rca.subtract(a, b);
    verifyBits("0111", sum, size);
    delete[] sum;
}

void run_tests() {
    rcaAdd4Bit();
    rcaSubtract4Bit();
}

int main() {
    run_tests();
    cout << "All tests passed successfully!" << endl;
}