#include <string>

 /**
 * IEEE 754 32-bit floating point number
 * 1 sign bit
 * 8 bit exponent
 * 23 bit significand
 */
class IEEE754Float32 {
    public:
    // constructors unimplemented
        IEEE754Float32(bool* value);
        IEEE754Float32(std::string bit_str);
        IEEE754Float32(std::string float_str);
        ~IEEE754Float32() {destruct_();};

        bool operator==(const IEEE754Float32& other);
    // arithmetic operators unimplemented
        IEEE754Float32 operator=(const IEEE754Float32& other);
        IEEE754Float32 operator+(const IEEE754Float32& other);
        IEEE754Float32 operator-(const IEEE754Float32& other);
        IEEE754Float32 operator*(const IEEE754Float32& other);
        IEEE754Float32 operator/(const IEEE754Float32& other);
    
    private:
        void destruct_();
        bool* value_ = nullptr;
};