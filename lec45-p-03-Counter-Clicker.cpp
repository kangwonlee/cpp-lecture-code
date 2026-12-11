#include <iostream>

// superclass
class Counter {
protected:
    int n = 0;
};

// subclass
class Clicker : public Counter {
    public:
    void click() {
        n++;
        std::cout << n;
    }
};

int main() {
    Clicker k;
    k.click();
    k.click();
    return (0);
}
