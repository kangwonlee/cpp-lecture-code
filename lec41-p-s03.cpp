// lec41-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
class Gauge {
public:
    const int* level_L = nullptr;
    explicit Gauge(const int* in_level_L)
        : level_L(in_level_L) {}
};
int tank_L = 10;
const Gauge a(&tank_L);
const Gauge b = a;
tank_L = 20;
std::cout << *a.level_L << ' ' << *b.level_L;
