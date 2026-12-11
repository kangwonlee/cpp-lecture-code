#include <iostream>

class Point {
public:
    int x = 0;
    int y = 0;

    // default constructor method
    Point() {}
    // �Ű������� �ִ� constructor method
    Point(
        const int in_x,
        const int in_y) {
        x = in_x;
        y = in_y;
    }          // �Լ��� ��ü���� ��� ���� ���� ��
};

int main () {
    const Point p(3, 4);
    Point q;     // default constructor
    std::cout << p.x << ", "
        << p.y << '\n';
    return (0);
}
