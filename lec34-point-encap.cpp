#include <iostream>
#include <math.h>

double xy_2_r(const double x, const double y) {
    return sqrt(x*x + y*y);
}

double xy_2_angle_rad(const double x, const double y) {
    return atan2(y, x);
}

class Point {   // 객체를 만들기 위한 틀
private:
//    double x = 0.0;
//    double y = 0.0;
    double r = 0.0;
    double angle_rad = 0.0;
public:
    double get_x() const { return r * cos(angle_rad); }
    double get_y() const { return r * sin(angle_rad); }

    void set_xy(const double in_x, const double in_y ) {
        r = xy_2_r(in_x, in_y);
        angle_rad = xy_2_angle_rad(in_x, in_y);
    }
};

int main () {
    Point p;    // 실체를 가진 객체를 생성
    Point q;
    p.set_xy(3.0, p.get_y());
    q.set_xy(p.get_x()*2.0, q.get_y());
    std::cout << q.get_x() << '\n';
    return (0);
}
