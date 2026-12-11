#include <iostream>

struct Account {
    double x = 0.0;
    double y = 0.0;
};

double sum(const Account& pt){
    return (pt.x + pt.y);
}

int main () {
    const Account p{3.0, 4.0};
    std::cout << sum(p) << '\n';
    return (0);
}
