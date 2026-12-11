// lec17-slides.md 장면 11: 슬라이드 코드 (조각일 수 있음)
#include <iostream>
const double PI = 3.141592;
double area(double);
double circumference(double);
double cylinderVolume(double, double);
int main() { ... }
double area(const double radius_m) {
    return (PI * radius_m * radius_m);
}
