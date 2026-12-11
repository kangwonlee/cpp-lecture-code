#include <iostream>

class Sensor {   // 객체를 만들기 위한 틀
private:
    // 멤버 변수
    int raw_count = 0;
public:
    // setter 함수 또는 writer 함수
    void set_raw(const int count) {
        raw_count = count;
    }
    // reader 함수
    double value() const {
        return (
            // 명시적으로 double 형으로 변환
            static_cast<double>(raw_count)
            * 0.01
        );
    }
};

int main () {
    Sensor sensor;    // 실체를 가진 객체를 생성
    sensor.set_raw(1234);
    const double temperature_C = sensor.value();
    std::cout << sensor.value() << " C\n";
    return (0);
}
