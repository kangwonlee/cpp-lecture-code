#include <iostream>
#include <string>

class BankAccount {
private:
    int balance_won = 0; // 내부에서만 사용 가능
    std::string owner;  // 계좌 주인 이름
public:
    // writer method
    void set_owner(const std::string& name) {
        owner = name;
    }
    // reader method
    std::string get_owner()
        const // 멤버 변수를 바꾸지 않음
        {
        return (owner);
    }
    void deposit(const int amount_won) {
        if (0 < amount_won) {
            balance_won += amount_won;
        } else {
            std::cout << "입금액 " << amount_won << " <= 0\n";
        }
    }
    bool withdrawal(const double amount_won) {
        bool result = false;
        if (0 >= amount_won) {
            std::cout << "출금액 " << amount_won << " <= 0\n";
        } else if (amount_won <= balance_won) {
            balance_won += (-amount_won);
            result = true;
        } else if (amount_won > balance_won) {
            std::cout << "출금액 " << amount_won << " > 잔액\n";
        }
        return (result);
    }
    // reader method
    double get_balance() const {
        return (balance_won);
    }
};

int main() {
    BankAccount account;    // 계좌 생성
    account.set_owner("Kim");   // 계좌 주인 이름 설정
    account.deposit(100);
    if (!account.withdrawal(500)){
        std::cout << "출금 실패\n";
    }
    std::cout << account.get_owner() << ": "
        << account.get_balance() << '\n';
    return (0);
}
