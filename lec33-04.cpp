#include <iostream>

struct Beam {
    double length_m = 0.0;
    double load_N = 0.0;
    double E_Pa = 0.0;
    double I_m4 = 0.0;
};

double center_deflection(const Beam& b) {
    std::cout << "&b\t= " << &b << '\n';
    return (
        (b.load_N * b.length_m * b.length_m * b.length_m)
        /(48.0 * b.E_Pa * b.I_m4)
    );
}

int main () {
    const Beam beam{3.0, 9600.0, 200e9, 1e-5};
    std::cout << "&beam\t= " << &beam << '\n';
    const double deflection_mm = 
        center_deflection(beam) * 1e3;
    std::cout << deflection_mm << " mm\n";
    return (0);
}
