#include <iostream>

class Rect {   // 객체를 만들기 위한 틀
public:
    double w_m = 0.0;
    double h_m = 0.0;
    double area() const {
        return (w_m * h_m);
    }
};

int main () {
    const Rect r{2.0,3.0};    // 실체를 가진 객체를 생성
    std::cout << r.area() << '\n';
    return (0);
}
