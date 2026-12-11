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
    BankAccount kim;    // 실체를 가진 객체를 생성
    BankAccount lee;
    kim.set_owner("Kim");
    lee.set_owner("Lee");
    kim.deposit(100.0);
    lee.deposit(150.0);
    std::cout << kim.get_owner()
    << ": " << kim.get_balance() << '\n';
    std::cout << lee.get_owner()
    << ": " << lee.get_balance() << '\n';
    return (0);
}
