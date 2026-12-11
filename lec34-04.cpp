#include <iostream>

class Beam {   // 객체를 만들기 위한 틀
public:
    double length_m = 0.0;
    double load_N = 0.0;
    double E_Pa = 0.0;
    double I_m4 = 0.0;

    double center_deflection() const {
        return(
            load_N * length_m * length_m * length_m
            /
            (48.0 * E_Pa * I_m4)
        );
    }
};

int main () {
    const Beam beam{3.0, 9600.0, 200e9, 1e-5};
    std::cout
        << beam.center_deflection() * 1e3
        << " mm\n";
    return (0);
}
