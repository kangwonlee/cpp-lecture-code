// lec40-p-slides.md 장면 05: 슬라이드 코드 (조각일 수 있음)
// Item: as in problem 3
std::vector<Item> items;
items.push_back(Item(300));
items.push_back(Item(500));
items.push_back(Item(200));
int total_won = 0;
for (const Item& it : items) {
    total_won += it.price_won;
}
std::cout << total_won;
