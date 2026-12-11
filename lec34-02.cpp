#include <iostream>

class Account {   // 객체를 만들기 위한 틀
public:
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Account p;    // 실체를 가진 객체를 생성
    Account q;
    p.x = 3.0;
    q.x = 5.0;
    std::cout << p.x << " " << q.x << '\n';
    return (0);
}
