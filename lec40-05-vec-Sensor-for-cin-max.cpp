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
    int count = 0;
    std::cout << "몇 개?: ";
    std::cin >> count;
    std::vector<Sensor> sensors;
    for (int i = 0; i < count; i++) {
        std::string name;
        double reading_C = 0.0;
        std::cout << "이름 측정값: ";
        std::cin >> name >> reading_C;
        sensors.push_back(Sensor(name, reading_C));
    }
    if (!sensors.empty()) {
        Sensor hottest = sensors[0];
        for (const Sensor& s: sensors) {
            if (s.get_reading() > hottest.get_reading()) {
                hottest = s;
            }
        }
        std::cout << "가장 높은 값: ";
        hottest.print();
    }

    return (0);
}   // end of function main()
