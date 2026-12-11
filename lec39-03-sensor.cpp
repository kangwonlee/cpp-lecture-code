#include <iostream>

class Sensor {
public:
    static int count;
    Sensor() {count ++;}
    ~Sensor() {count --;}
};

// static member ÃÊ±âÈ­
int Sensor::count = 0;

int main () {
    std::cout << Sensor::count << '\n';
    const Sensor a;
    const Sensor b;
    std::cout << Sensor::count << '\n';
    {
        const Sensor c;
        std::cout << Sensor::count << '\n';
    }
    std::cout << Sensor::count << '\n';
    return (0);
}
