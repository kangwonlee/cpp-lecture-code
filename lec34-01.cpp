#include <iostream>

class Account {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Account p;    // 실체를 가진 객체를 생성
    std::cout << p.x << ", " << p.y << '\n';
    p.x = 1.0;
    std::cout << p.x << ", " << p.y << '\n';
    p.y = 2.0;    
    std::cout << p.x << ", " << p.y << '\n';
    return (0);
}
