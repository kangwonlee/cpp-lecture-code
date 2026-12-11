#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

int main () {
    const Account p{1.0, 2.0};
    Account q = p;
    q.x = 9.0;
    std::cout << p.x << ' ' << q.x << '\n';
    return (0);
}
