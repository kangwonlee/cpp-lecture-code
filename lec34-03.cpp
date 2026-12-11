#include <iostream>

class Account {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    double y = 0.0;

    void print()
    const           // 값 변경 없음
    {
        std::cout << x << ", " << y << '\n';
    }
};

int main () {
    Account p{3.0, 4.0};    // 실체를 가진 객체를 생성
    p.print();
    return (0);
}
