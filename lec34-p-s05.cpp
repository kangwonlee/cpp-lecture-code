// lec34-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
class Rect {
public:
    double w_m = 0.0;
    double h_m = 0.0;
    double area() const {
        return (w_m * h_m);
    }
};
const Rect r{2.0, 3.0};
std::cout << r.area();
