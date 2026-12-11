#include <iostream>

class Point {
public:
    int x = 0;
    int y = 0;

    // constructor method
    Point() {}
    Point(
        const int in_x,
        const int in_y):
        x(in_x),    // member ������ constructor
        y(in_y)
    {}          // �Լ��� ��ü�� ��� ����
};

int main () {
    const Point p(3, 4);
    const Point q;
    std::cout << p.x << ", "
        << p.y << '\n';
    std::cout << q.x << ", "
        << q.y << '\n';

    return (0);
}
