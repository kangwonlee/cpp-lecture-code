// lec35-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
Sensor sensor;
sensor.set_raw(2350);
sensor.set_raw(750);
std::cout << sensor.value();
