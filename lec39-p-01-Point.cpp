#include <iostream>

class Point {
public:
    bool is_at(
        const Point* in_p
    ) const {
        return this == in_p;
    }
};

int main () {
    const Point p;
    const Point q;
    std::cout << p.is_at(&p);
    std::cout << ' ';
    std::cout << p.is_at(&q);
    std::cout << '\n';
    return(0);
}
