// lec40-p-slides.md 장면 07: 슬라이드 코드 (조각일 수 있음)
// Item: as in problem 3
std::vector<Item> items;
items.push_back(Item(300));
items.push_back(Item(800));
items.push_back(Item(500));
Item best = items[0];
for (const Item& it : items) {
    if (it.price_won > best.price_won) {
        best = it;
    }
}
std::cout << best.price_won;
