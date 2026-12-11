#include <iostream>

class Point {
public:
    int x = 0;

    void show_this() const {
        std::cout << "this:\t" << this << '\n';
    }
};

int main () {
    const Point p;
    const Point q;
    p.show_this();
    std::cout << "&p:\t" << &p << '\n';
    q.show_this();
    std::cout << "&q:\t" << &q << '\n';
    return(0);
}
