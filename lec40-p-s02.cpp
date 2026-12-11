// lec40-p-slides.md 장면 02: 슬라이드 코드 (조각일 수 있음)
class Point {
public:
    int x = 0;
    int y = 0;
};
Point pts[3];
pts[1].x = 5;   [   ]
std::cout << pts[0].x + pts[1].x + pts[2].y;
