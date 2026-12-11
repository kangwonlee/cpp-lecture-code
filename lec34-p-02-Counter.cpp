#include <iostream>

class Counter {
    public:
    int count = 0;
    void add() {
        count ++;
    }
};

int main() {
    Counter c;
    c.add();
    c.add();
    c.add();
    std::cout << c.count << '\n';
}
