// lec36-p-slides.md 장면 03: 슬라이드 코드 (조각일 수 있음)
BankAccount a;
BankAccount b;
a.deposit(100.0);
b.deposit(a.get_balance() / 2.0);
std::cout << b.get_balance();
