#include <iostream>
#include <unordered_map>
#include <utility>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 4) {
        std::cout << "NONE\n";
        return 0;
    }
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x)) return 0;

    std::unordered_map<long long, std::pair<int, int>> first;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            const long long sum = 1LL * a[i] + a[j];
            auto [it, inserted] = first.try_emplace(sum, i, j);
            if (inserted) continue;
            const auto [u, v] = it->second;
            if (u == i || u == j || v == i || v == j) continue;
            std::cout << a[u] << ' ' << a[v] << '\n'
                      << a[i] << ' ' << a[j] << '\n';
            return 0;
        }
    }
    std::cout << "NONE\n";
}
