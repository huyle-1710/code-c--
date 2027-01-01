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

void splitAlternating(List& source, List& odd, List& even) {
    auto oddTail = odd.before_begin();
    auto evenTail = even.before_begin();
    while (!source.empty()) {
        odd.splice_after(oddTail, source, source.before_begin());
        ++oddTail;
        if (source.empty()) break;
        even.splice_after(evenTail, source, source.before_begin());
        ++evenTail;
    }
}

int main() {
    List source, odd, even;
    if (!readList(source)) return 0;
    splitAlternating(source, odd, even);
    printList(odd);
    printList(even);
}
