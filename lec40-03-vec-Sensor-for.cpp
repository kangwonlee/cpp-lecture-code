#include <iostream>
#include <string>
#include <vector>

class Sensor {
protected:
    // 내부에서만 사용 가능
    std::string name;
    double reading_C = 0.0; // 모든 변수 초기화
public:
    // constructor
    Sensor(
        const std::string& in_name,
        const double in_reading_C) :
        name(in_name),          
        reading_C(in_reading_C) {
    }  // body 는 사실상 비었슴

    double get_reading() const {
        return (reading_C);
    }

    void print() const {
        std::cout << name << ": " << reading_C << " C\n";
    }
};  // end of class Sensor

int main() {
    std::vector<Sensor> sensors;
    sensors.push_back(Sensor("A", 23.5));
    sensors.push_back(Sensor("B", 19.1));
    std::cout << "센서 몇개?: " << sensors.size() << '\n';
    for (const Sensor& s: sensors) {
        s.print();
    }
    return (0);
}   // end of function main()
