#include <iostream>

class Point {
    public:
    double x = 0;
    double y = 0;
};

int main() {
    Point p;
    Point q;
    p.x = 3.0;
    q.x = p.x * 2.0;
    std::cout << q.x << '\n';
}
