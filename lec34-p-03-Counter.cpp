#include <iostream>

class Counter {
    public:
    int count = 0;
    void add() {
        count ++;
    }
};

int main() {
    Counter a;
    Counter b;
    a.add();
    b.add();
    b.add();
    std::cout << a.count << ' ' << b.count << '\n';
}
