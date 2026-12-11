#include <iostream>
#include <string>

class Sensor {
public:
    std::string name;
    double reading_C = 0.0;
    // constructor method
    Sensor(
        const std::string& in_name,
        const double in_reading_C)
        : name(in_name),    // member 변수의 constructor
        reading_C(in_reading_C)
    {}          // 함수의 본체는 비어 있음
    void print() const // 이 메소드는 멤버 변수를 바꾸지 않음
        {
        std::cout << name << ": " << reading_C << " C\n";
    }
};

int main () {
    std::string name;
    double reading_C = 0.0;
    std::cout << "이름과 측정값 입력 바랍니다: ";
    std::cin >> name >> reading_C;
    const Sensor sensor(name, reading_C);
    sensor.print();
    return (0);
}
