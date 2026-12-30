#include <iostream>
#include <set>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<long long> a(n);
    for (auto& x : a)
        if (!(std::cin >> x)) return 0;

    std::set<long long> suffix;
    for (int i = n - 1; i >= 0; --i) {
        const long long original = a[i];
        auto it = suffix.upper_bound(original);
        a[i] = it == suffix.end() ? -1 : *it;
        suffix.insert(original);
    }
    for (int i = 0; i < n; ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << a[i];
    }
    std::cout << '\n';
}
