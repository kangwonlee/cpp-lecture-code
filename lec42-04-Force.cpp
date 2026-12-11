#include <iostream>

class Force {
public:
    double x_N = 0.0;
    double y_N = 0.0;

    // constructor
    Force(
        const double in_x_N,
        const double in_y_N):
        x_N(in_x_N),
        y_N(in_y_N)
    {}
    Force operator + (
        const Force& other) const {
        return (
            Force(
                x_N + other.x_N,
                y_N + other.y_N
            )
        );
    }
};

int main() {
    const Force gravity(0.0, -9.8);
    const Force push(3.0, 0.0);
    const Force wind(1.5, 0.5);
    const Force total = gravity + push + wind;

    return (0);
}