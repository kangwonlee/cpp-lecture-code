#include <iostream>
#include <string>

struct Record {
    int number = 0;
    char c = 'A';
    struct Record * next = nullptr;
};

void add_node(struct Record& head) {
    Record* k = &head;
    while(k->next){
        k = k->next;
    }
    k->next = new Record();
    k->next -> c = k -> c + 1;
    if ('z' < (k->next->c)) {
        k->next->c = 'A';
    }
    k->next -> number = k->number + 1;
}

void show_list(struct Record* k){
    while (k) {
        std::cout << k << ":" << k -> number << " (" << k->c << ")\n";
        k = k->next;
    }
}

void free_list(Record& head){
    Record* p = head.next;
    while(p) {
        Record* n = p->next;
        delete p;
        p = n;
    }
    head.next = nullptr;
}

int main() {
    struct Record zero;
    std::cout << "started\n";
    show_list(&zero);
    add_node(zero);
    std::cout << "added\n";
    show_list(&zero);
    free_list(zero);
    return (0);
}
