// lec37-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
class Rect {
public:
    double w_m = 0.0;
    double h_m = 0.0;
    double area_m2 = 0.0;
    Rect(const double in_w_m, const double in_h_m)
        : w_m(in_w_m), h_m(in_h_m) {
        area_m2 = w_m * h_m;
    }
};
const Rect r(2.0, 1.5);
std::cout << r.area_m2;
