#include <iostream>

class Vector2D {
public:
    int x = 0;
    int y = 0;

    Vector2D(
        const int in_x,
        const int in_y) :
        x(in_x), y(in_y)
    {}

    Vector2D operator + (
        const Vector2D& in_other) const {
        return (
            Vector2D(
                x + in_other.x,
                y + in_other.y
            )
        );
    }
};

int main() {
    const Vector2D a(1, 2);
    const Vector2D b(3, 4);
    const Vector2D c = a + b;
    std::cout << c.x << ", " << c.y << '\n';
    const Vector2D d = a + b + b;
    std::cout << d.x << ", " << d.y << '\n';
    return (0);
}
