#include <iostream>

class Point {
public:
    int x = 0;
    int y = 0;

};

int main () {
    Point pts[3];
    pts[1].x = 5;
    std::cout 
    << (pts[0].x + pts[1].x + pts[2].x)
    << '\n';
    return (0);
}
