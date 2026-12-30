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
    std::vector<int> bit(values.size() + 1);
    for (int i = n - 1; i >= 0; --i) {
        auto it = std::lower_bound(values.begin(), values.end(), a[i]);
        const std::size_t rank = (it - values.begin()) + 1;
        // Cây Fenwick lưu tần suất các hạng ở bên phải i.
        int lessOrEqual = 0;
        for (std::size_t j = rank; j > 0; j -= j & -j)
            lessOrEqual += bit[j];
        a[i] = n - 1 - i - lessOrEqual;
        for (std::size_t j = rank; j < bit.size(); j += j & -j)
            ++bit[j];
    }
    for (int i = 0; i < n; ++i) {
        if (i) std::cout << ' ';
        std::cout << a[i];
    }
    std::cout << '\n';
}
