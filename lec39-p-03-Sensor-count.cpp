#include <iostream>

class Sensor {
public:
    // 사실상 전역변수로 가급적 삼가
    static int count;

    // constructor
    Sensor() {count++;}
};  // end of class Sensor

int Sensor::count = 0;

int main() {
    const Sensor a;
    const Sensor b;
    std::cout << Sensor::count << '\n';
    return (0);
}   // end of function main()
