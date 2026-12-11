// lec46-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
// Sensor(const double in_raw_C) fills raw_C
class TempSensor : public Sensor {
public:
    TempSensor(const double in_raw_C, const double in_offset_C)
        : Sensor(in_raw_C), offset_C(in_offset_C) {}
    double read() const { return (raw_C + offset_C); }
    // offset_C: private
};
const TempSensor t(20.0, 1.5);
std::cout << t.read();
