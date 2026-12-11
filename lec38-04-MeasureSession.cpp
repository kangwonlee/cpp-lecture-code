#include <iostream>

class MeasureSession {
public:
    // constructor method
    MeasureSession() {
        std::cout << "측정 시작\n";
    }
    // destructor method
    ~MeasureSession() {
        std::cout << "측정 끝\n";
    }

};  // end of class MeasureSession

int main () {
    const MeasureSession session;
    std::cout << "측정 중\n";
    return (0);
} // end of main() function
