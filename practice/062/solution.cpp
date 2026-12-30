#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "NO\n";
        return 0;
    }
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x)) return 0;

    const auto [low, high] = std::minmax_element(a.begin(), a.end());
    if (static_cast<long long>(*high) - *low != n - 1) {
        std::cout << "NO\n";
        return 0;
    }
    std::vector<bool> seen(n);
    for (int x : a) {
        const int offset = x - *low;
        if (seen[offset]) {
            std::cout << "NO\n";
            return 0;
        }
        seen[offset] = true;
    }
    std::cout << "YES\n";
}
