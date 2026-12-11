// lec45-p-slides.md 장면 06: 슬라이드 코드 (조각일 수 있음)
void feed(const Animal& animal) {
    animal.eat();
}
// Animal::eat() prints "E"; Dog : public Animal
const Dog d;
feed(d);
feed(d);
EE
