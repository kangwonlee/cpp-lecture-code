#include <iostream>

class Account {   // 객체를 만들기 위한 틀
public:
    int count = 0;
    void add() {
        count ++;
    }
};

int main () {
    Account a;    // 실체를 가진 객체를 생성
    Account b;
    a.add();
    b.add();
    b.add();
    std::cout << a.count << ' ' << b.count << '\n';
    return (0);
}
