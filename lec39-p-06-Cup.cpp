#include <iostream>

class Cup {
public:
    int volume_ml = 0;
    static int total_ml;
};

// static member 초기화
int Cup::total_ml = 0;

int main () {
    Cup a;
    const Cup b;
    a.volume_ml = 100;
    Cup::total_ml = a.volume_ml + 50;
    std::cout << b.volume_ml
        << ' '
        << Cup::total_ml
        << '\n';
    return (0);
}
