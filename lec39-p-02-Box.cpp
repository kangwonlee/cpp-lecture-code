#include <iostream>

class Box {
public:
    int w = 0;
    void set_w(int w){
        // 매개변수 w 가
        // 멤버변수 w를 가림
        // 서로 다른 이름 사용을 권함
        // 멤버 변수에 접근하려면 this -> w
        this -> w = w;
    }
};  // end of class Point

int main() {
    Box b;
    b.set_w(6);
    std::cout << b.w << '\n';
    return (0);
}   // end of function main()
