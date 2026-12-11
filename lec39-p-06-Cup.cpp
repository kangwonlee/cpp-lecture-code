#include <iostream>

class Cup {
public:
    int volume_ml = 0;

    // 사실상 전역변수로 가급적 삼가
    static int total_ml;
};  // end of class Cup

int Cup::total_ml = 0;

int main() {
    Cup a;
    const Cup b;
    a.volume_ml = 100;
    Cup::total_ml = a.volume_ml + 50;
    std::cout << b.volume_ml << ' '
        << Cup::total_ml << '\n';
    return (0);
}   // end of function main()
