#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    Account p;
    std::cout << p.x << ", " << p.y << '\n';
    p.x = 1.0;
    std::cout << p.x << ", " << p.y << '\n';
    p.y = 2.0;    
    std::cout << p.x << ", " << p.y << '\n';
    return (0);
}
