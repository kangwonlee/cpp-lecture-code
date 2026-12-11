#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    const Account pts[2] = {{1.0, 2.0},{3.0, 4.0}};
    std::cout << pts[1].x << '\n';
    return (0);
}
