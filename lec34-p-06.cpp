#include <iostream>

class Account {   // 객체를 만들기 위한 틀
    double x = 0.0; // public 으로 지정하지 않으면 private
};

int main () {
    Account p;    // 실체를 가진 객체를 생성
    p.x = 1.0;
    return (0);
}