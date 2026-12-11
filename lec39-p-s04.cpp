// lec39-p-slides.md 장면 04: 슬라이드 코드 (조각일 수 있음)
class Sensor {
public:
    static int count;
    Sensor() {
        count++;
    }
};
int Sensor::count = 0;
const Sensor a;
const Sensor b;
std::cout << Sensor::count;
