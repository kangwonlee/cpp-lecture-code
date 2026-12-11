#include <iostream>
#include <string>

class Sensor {
private:
    // 내부에서만 사용 가능
    std::string name;
    double reading_C = 0.0; // 모든 변수 초기화
public:
    // MS VS Code 에서
    // alt + 위 화살표 키
    // 또는 alt + click
    // 으로 동시에 여러 위치에서 입력 가능

    // 생성자 method
    // constructor
    Sensor(
        const std::string& in_name,
        const double in_reading_C
        ) :
        name(in_name),          // member 변수 name의 생성자 호출
        reading_C(in_reading_C) // member 변수 reading_C의 생성자 호출
    {
        std::cout << "생성자 호출(" << in_name<< ", "<< in_reading_C << ")\n";
    }  // body 는 사실상 비었슴

    void print()
        const // member 변수 값을 변경하지 않을 것임
        {
        std::cout << name << ": " << reading_C << " C\n";
    }

};  // end of class Sensor

int main() {
    std::string name;
    double reading_C = 0.0; // 변수 선언하며 초기화

    std::cout << "이름과 측정값을 입력 바랍니다: ";
    std::cin >> name >> reading_C;

    const Sensor sensor(name, reading_C);

    sensor.print();
    return (0);
}   // end of function main()
