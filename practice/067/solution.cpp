#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    int n, m;
    if (!(std::cin >> n >> m) || n < 0 || m < 0) return 0;
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x) || x < 0) return 0;

    std::vector<int> digits;
    for (int i = 0; i < std::max(n, m); ++i) {
        int b = 0;
        if (i < m && (!(std::cin >> b) || b < 0)) return 0;
        const long long sum = (i < n ? a[i] : 0LL) + b;
        for (char c : std::to_string(sum)) digits.push_back(c - '0');
    }
    for (std::size_t i = 0; i < digits.size(); ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << digits[i];
    }
    std::cout << '\n';
}
