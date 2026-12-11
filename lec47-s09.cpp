// lec47-slides.md 장면 09: 슬라이드 코드 (조각일 수 있음)
const std::vector<const Sensor*> sensors = {&room, &tire};
for (const Sensor* sensor : sensors) {
    std::cout << sensor->read() << '\n';
}
