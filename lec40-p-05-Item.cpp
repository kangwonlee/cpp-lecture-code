#include <iostream>
#include <vector>

class Item {
public:
    int price_won = 0.0;

    // constructor method
    explicit Item(
        const int in_price_won
    ):
        price_won(in_price_won)
    {}
};

int main () {
    std::vector<Item> items;
    items.push_back(Item(300));
    for(Item& it : items) {
        std::cout << "&it:\t\t" << &it << '\n';
        it.price_won = 999;
    }
    std::cout 
        << "&items[0]:\t"
        << &items[0] << '\n';
    std::cout << items[0].price_won
        << '\n';
    return (0);
}
