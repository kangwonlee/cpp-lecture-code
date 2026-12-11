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
    {}          // �Լ��� ��ü�� ���? ����
    void print() const {
        std::cout << x << ", "
            << y << '\n';
    }
};

int main () {
    Point pts[3];
    pts[0].x = 1.0;
    pts[0].print();
    pts[1].print();
    return (0);
}
