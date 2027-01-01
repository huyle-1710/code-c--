#include <forward_list>
#include <iostream>

using List = std::forward_list<long long>;

List cloneList(const List& source) {
    List copy;
    auto tail = copy.before_begin();
    for (long long value : source) {
        tail = copy.insert_after(tail, value);
    }
    return copy;
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;
    List original;
    auto tail = original.before_begin();
    for (long long i = 0; i < n; ++i) {
        long long value;
        if (!(std::cin >> value)) return 0;
        tail = original.insert_after(tail, value);
    }

    List copy = cloneList(original);
    original.clear();
    for (auto it = copy.begin(); it != copy.end(); ++it) {
        if (it != copy.begin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n';
}
