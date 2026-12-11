#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    const Account p{3.0, 4.0};
    std::cout << p.x << ", " << p.y << '\n';
    return (0);
}
