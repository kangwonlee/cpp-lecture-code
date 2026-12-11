#include <iostream>
#include <vector>

class Item {
public:
    int price_won = 0.0;

    // constructor method
    explicit Item(
        const int in_price_won)
        :
        price_won(in_price_won)
    {} // constructor body empty
};

int main () {
    std::vector<Item> items;
    items.push_back(Item(300));
    items.push_back(Item(500));
    items.push_back(Item(200));
    int total_won = 0;
    for(const Item& it : items) {
        total_won += it.price_won;
    }
    std::cout << total_won << '\n';
    return (0);
}
