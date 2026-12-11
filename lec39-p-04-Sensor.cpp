#include <iostream>

class Sensor {
public:
    static int count;
    Sensor() {count ++;}
    ~Sensor() {count --;}
};

// static member 초기화
int Sensor::count = 0;

int main () {
    const Sensor a;
    {
        const Sensor b;
        const Sensor c;
        std::cout << Sensor::count << '\n';

    }
    std::cout << Sensor::count << '\n';
    return (0);
}
