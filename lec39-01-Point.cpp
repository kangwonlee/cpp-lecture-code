#include <iostream>

class Point {
public:
    double x = 0.0; // 모든 변수 초기화
    void show_this() const {
        // ' ' 대신 '\t' 를 쓰면 출력 정렬에 유리
        std::cout << "this:\t" << this << '\n';
    }
};  // end of class Point

int main() {
    const Point p;
    const Point q;

    p.show_this();
    std::cout << "&p:\t" << &p << '\n';
    q.show_this();
    std::cout << "&q:\t" << &q << '\n';

    return (0);
}   // end of function main()
