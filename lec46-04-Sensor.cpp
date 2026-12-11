#include <iostream>
#include <string>
#include <vector>

class Sensor {
public:
    double raw_C = 0.0;
    explicit Sensor(const double in_raw_C):
        raw_C(in_raw_C) {}
    double read() const {
        return (raw_C);
    }
};

class TempSensor : public Sensor {
    public:
    double offset_C = 0.0;
    TempSensor(
        const double in_raw_C,
        const double in_offset_C
    ): Sensor(in_raw_C), offset_C(in_offset_C){}
    // overriding
    double read() const {
        return (raw_C + offset_C);
    }
};

int main () {
    const Sensor plain(21.5);
    const TempSensor calibrated(21.5, -0.7);
    std::cout << plain.read() << " C\n";
    std::cout << calibrated.read() << " C\n";    
    return (0);
}
