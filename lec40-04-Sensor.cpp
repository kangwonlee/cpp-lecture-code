#include <iostream>
#include <string>
#include <vector>

class Sensor {
protected:
    std::string name;
    double reading_C = 0.0;
public:
    Sensor(
        const std::string& in_name,
        const double in_reading_C):
        name(in_name),
        reading_C(in_reading_C)
    {}
    double get_reading() const {
        return (reading_C);
    }
    void print() const {
        std::cout << name << ": "
            << reading_C << " C\n";
    }
};

int main () {
    int count = 0;
    std::cout << "몇 개:? ";
    std::cin >> count;
    std::vector<Sensor> sensors;
    for (int i = 0; i < count; i ++) {
        std::string name;
        double reading_C = 0.0;
        std::cout << "이름 측정값: ";
        std::cin >> name >> reading_C;
        sensors.push_back(Sensor(name, reading_C));
    }
    std::cout << sensors.size()<< " 개 모았습니다\n";
    for (const Sensor& s : sensors) {
        s.print();
    }
    return (0);
}
