#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<long long> a(n);
    for (auto& x : a)
        if (!(std::cin >> x)) return 0;

    auto values = a;
    std::sort(values.begin(), values.end());
    values.erase(std::unique(values.begin(), values.end()), values.end());
    for (int i = 0; i < n; ++i) {
        auto it = std::lower_bound(values.begin(), values.end(), a[i]);
        if (i > 0) std::cout << ' ';
        std::cout << (it - values.begin()) + 1;
    }
    std::cout << '\n';
}
