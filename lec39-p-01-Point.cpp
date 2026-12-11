#include <iostream>

class Point {
public:
    bool is_at(const Point* in_p) const {
        return (this == in_p);
    }
};  // end of class Point

int main() {
    const Point p;
    const Point q;

    std::cout << p.is_at(&p) << ' ';
    std::cout << p.is_at(&q) << '\n';

    return (0);
}   // end of function main()
