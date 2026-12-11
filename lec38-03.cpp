#include <iostream>
#include <string>

class Logger {
private: // 보다는 protected 를 권함
    std::string tag;
public:
    explicit Logger(
        const std::string& in_tag
        ): tag(in_tag)  // tag 의 constructor 호출
        {
        std::cout << tag << " 생성\n";
    }
    // destructor method
    ~Logger(){
        std::cout << tag << " 소멸\n";
    }

};  // end of class Logger

int main() {
    const Logger a("A");
    const Logger b("B");
    return(0);
}
