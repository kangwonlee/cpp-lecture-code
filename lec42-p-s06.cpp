// lec42-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
class Temp {
public:
    int t_C = 0;
    explicit Temp(const int in_t_C) : t_C(in_t_C) {}
    Temp operator-(const Temp& in_other) const {
        return Temp(t_C - in_other.t_C);
    }
};
const Temp high(24);
const Temp low(9);
const Temp diff = low - high;
std::cout << diff.t_C;
