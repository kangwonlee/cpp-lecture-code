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
    BankAccount kim;    // 계좌 생성
    BankAccount lee;
    kim.set_owner("Kim");   // 계좌 주인 이름 설정
    lee.set_owner("Lee");
    kim.deposit(100);
    lee.deposit(150);
    // 나름 대로 조금씩 다르게도 시도해 보기 바랍니다
    // 어떻게 바꾸면 어떻게 달라지는지요?
    std::cout << kim.get_owner() << ": "
        << kim.get_balance() << '\n'
        << lee.get_owner() << ": "
        << lee.get_balance() << '\n';
    return (0);
}
