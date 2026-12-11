#include <iostream>

class Box {
public:
    int w = 0;
    void set_w(int w){
        // 매개변수 w 가 가린
        // 멤버변수 w 접근 가능
        // 되도록이면 이름이 겹치지 않도록
        this -> w = w;
    }
};

int main () {
    Box b;
    b.set_w(5);
    std::cout << b.w << '\n';
    return(0);
}
