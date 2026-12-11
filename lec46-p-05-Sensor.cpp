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
    double read() const {
        return (raw_C + offset_C);
    }
};

int main () {
    const TempSensor t(20.0, 1.5);
    std::cout << t.read() << '\n';
    return (0);
}
