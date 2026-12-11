#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Account p;
    p.x = 2.0;
    p.y = p.x + 1.0;
    std::cout << p.y << '\n';
    return (0);
}
