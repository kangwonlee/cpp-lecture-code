#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Account p{5.0, 7.0};
    std::cout << p.y - p.x << '\n';
    return (0);
}
