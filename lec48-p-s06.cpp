// lec48-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
// Sensor: virtual double read() const = 0;
// TempSensor: raw_C + offset_C, PressureSensor: raw_kPa
const TempSensor room(20.0, 1.5);
const PressureSensor tire(200.0);
const std::vector<const Sensor*> sensors = {&tire, &room};
for (const Sensor* sensor : sensors) {
    std::cout << sensor->read() << '\n';
}
