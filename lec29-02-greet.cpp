#include <iostream>
#include <string>

void greet(const std::string& name) {
    std::cout << "안녕하세요 " << name << '\n';
}

int main () {
    const std::string name = "World";
    greet(name);
    return(0);
}
