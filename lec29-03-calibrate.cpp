#include <iostream>

void calibrate(double& reading_C) {
    reading_C *= 1.05;
}

int main () {
    double temp_C = 20.0;
    std::cout << "전 " << temp_C << '\n';
    calibrate(temp_C);
    std::cout << "후 " << temp_C << '\n';
    return(0);
}
