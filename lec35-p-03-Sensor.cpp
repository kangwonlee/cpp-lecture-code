#include <iostream>

class Sensor {
private:
    int raw_count = 0; // 내부에서만 사용 가능
public:
    // writer function
    void set_raw(const int count) {
        raw_count = count;
    }
    double value() const {
        return (
            // 명시적으로 형 변환
            static_cast<double>(raw_count)
            * 0.01  // 변환 계수
        );
    }
};

int main() {
    Sensor sensor;
    sensor.set_raw(1234);
    const double temperature_C = sensor.value();
    std::cout << temperature_C << " C\n";
    return (0);
}
