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

void moveFront(List& destination, List& source) {
    if (!source.empty()) {
        destination.splice_after(destination.before_begin(), source,
                                 source.before_begin());
    }
}

int main() {
    List first, second;
    if (!readList(first) || !readList(second)) return 0;
    moveFront(first, second);
    printList(first);
    printList(second);
}
