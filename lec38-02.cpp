#include <iostream>

class Logger {
public:
    // destructor method
    ~Logger(){
        std::cout << "정리됨\n";
    }

};  // end of class Logger

int main() {
    {   // main 함수 안 또 하나의 코드 블럭
        const Logger logger;
        std::cout << "안쪽\n";
    }   // main 함수 안 또 하나의 코드 블럭의 끝
    std::cout << "바깥쪽\n";
    return(0);
}
