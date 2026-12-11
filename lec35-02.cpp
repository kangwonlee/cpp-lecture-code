#include <iostream>

class Account {   // 객체를 만들기 위한 틀
private:
    // 멤버 변수
    double balance_won = 0.0;
public:
    // reader 함수
    double get_balance() const {
        return (balance_won);
    }
    // 입금 메소드
    void deposit(const double amount_won){
        if (0.0 < amount_won) {
            balance_won += amount_won;
        }
    }
};

int main () {
    Account account;    // 실체를 가진 객체를 생성
    // -5원 입금 될 것인가?
    account.deposit(-5.0);
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";

    // 100.0 원 입금
    account.deposit(100.0);
    // private 멤버는 밖에서 접근 불가
    // account.balance_won += 10000000;
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    return (0);
}
