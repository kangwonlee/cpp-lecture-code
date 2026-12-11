// lec39-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
class Cup {
public:
    int volume_ml = 0;
    static int total_ml;
};
int Cup::total_ml = 0;
Cup a;
const Cup b;
a.volume_ml = 100;
Cup::total_ml = a.volume_ml + 50;
std::cout << b.volume_ml << ' ' << Cup::total_ml;
