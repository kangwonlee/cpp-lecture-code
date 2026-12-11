#include <iostream>

class Sensor {
public:
    // 사실상 전역변수로 가급적 삼가
    static int count;

    // constructor
    Sensor() {count++;}
    // destructor
    ~Sensor() {count--;}
};  // end of class Sensor

int Sensor::count = 0;

int main() {
    // no class Sensor instance exists yet
    std::cout << Sensor::count << '\n';
    const Sensor a;
    const Sensor b;
    std::cout << Sensor::count << '\n';
    {
        const Sensor c;
        std::cout << Sensor::count << '\n';
        // 블럭이 끝나면 c도 사라짐
    }
    std::cout << Sensor::count << '\n';
    return (0);
}   // end of function main()
