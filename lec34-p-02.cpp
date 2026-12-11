#include <iostream>

class Account {   // 객체를 만들기 위한 틀
public:
    int count = 0;
    void add() {
        count ++;
    }
};

int main () {
    Account c;    // 실체를 가진 객체를 생성
    c.add();
    c.add();
    c.add();
    std::cout << c.count << '\n';
    return (0);
}
