#include <iostream>

class Rect {
    public:
    double w_m = 0;
    double h_m = 0;
    double area() const {
        return (w_m * h_m);
    }
};

int main() {
    const Rect r{2.0, 3.0};
    
    std::cout << r.area() << '\n';
}
