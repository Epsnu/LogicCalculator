class Adder {
    public:
        Adder(int size);
        bool* add(bool* a, bool* b);
        bool* subtract(bool* a, bool* b);
    
    protected:
        bool* ripple(bool* a, bool* b, bool k);
        std::pair<bool, bool> halfAdd(bool a, bool b);
        std::pair<bool, bool> fullAdd(bool a, bool b, bool carry_in);
        const int size_ = 32;
};