// lec35-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
Account account;
account.deposit(100.0);
double copy_won = account.get_balance();
copy_won = 0.0;
std::cout << copy_won << ' ' << account.get_balance();
