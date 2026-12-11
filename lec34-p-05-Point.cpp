#include <iostream>

class Point {
    public:
    double x = 0;
    void move_by(const double dx) {
        x += dx;
    }
};

int main() {
    Point p;
    p.move_by(2.5);
    p.move_by(1.5);
    std::cout << p.x << '\n';
}
