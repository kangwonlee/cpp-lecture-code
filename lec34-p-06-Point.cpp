#include <iostream>

class Point {
    double x = 0;   // public 이 아니면 private
    void move_by(const double dx) {
        x += dx;
    }
};

int main() {
    Point p;
    p.x = 1.0;
}
