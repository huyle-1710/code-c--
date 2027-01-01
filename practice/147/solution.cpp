#include <forward_list>
#include <iostream>

using List = std::forward_list<long long>;

bool readList(List& values) {
    long long n;
    if (!(std::cin >> n) || n < 0) return false;
    auto tail = values.before_begin();
    for (long long i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return false;
        tail = values.insert_after(tail, x);
    }
    return true;
}

void printList(const List& values) {
    if (values.empty()) std::cout << "EMPTY";
    for (auto it = values.begin(); it != values.end(); ++it) {
        if (it != values.begin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n';
}

void moveEvenToBack(List& values) {
    List reversed;
    auto lastOdd = values.before_begin();
    auto odd = values.begin();
    while (odd != values.end()) {
        lastOdd = odd;
        auto next = odd;
        ++next;
        if (next == values.end()) break;

        // Nút ngay sau odd có vị trí chẵn trong danh sách ban đầu.
        reversed.splice_after(reversed.before_begin(), values, odd);
        ++odd;
    }
    values.splice_after(lastOdd, reversed);
}

int main() {
    List values;
    if (!readList(values)) return 0;
    moveEvenToBack(values);
    printList(values);
}
