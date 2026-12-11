#include <iostream>
#include <string>

class BankAccount {   // 객체를 만들기 위한 틀
private:
    // 멤버 변수
    double balance_won = 0.0;
    std::string owner;
public:
    // reader 함수
    std::string get_owner() const {
        return (owner);
    }
    // writer 함수
    void set_owner(const std::string& name) {
        owner = name;
    }
    // 입금
    void deposit(const double amount_won) {
        if (0 < amount_won) {
            balance_won += amount_won;
        }
    }
    // 출금
    bool withdrawal(const double amount_won) {
        bool result = false;
        if (
            (0.0 < amount_won) 
            && (amount_won <= balance_won)
        ) {
            balance_won += (-amount_won);
            result = true;
        }
        return (result);
    }
    double get_balance() const { return (balance_won); }
};

int main () {
    BankAccount account;    // 실체를 가진 객체를 생성
    account.set_owner("Kim");
    account.deposit(100.0);
    if (account.withdrawal(30.0)) {
        // 잔액 얼마?
        std::cout << "출금했습니다. 잔액: "
            << account.get_balance() << " won\n";
    }
    std::cout << account.get_owner() << ": "
        << account.get_balance() << '\n';
    // 100.0 원 입금
    account.deposit(100.0);
    // private 멤버는 밖에서 접근 불가
    // account.balance_won += 10000000;
    // 잔액 얼마?
    std::cout << account.get_balance() << " won\n";
    return (0);
}
