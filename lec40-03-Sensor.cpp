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
    std::vector<Sensor> sensors;
    sensors.push_back(Sensor("A", 23.5));
    sensors.push_back(Sensor("B", 19.1));
    std::cout << sensors.size()<< '\n';
    for (const Sensor& s : sensors) {
        s.print();
    }
    return (0);
}
