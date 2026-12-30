#include <algorithm>
#include <iostream>
#include <unordered_map>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::unordered_map<long long, int> first;
    int best = n;
    for (int i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return 0;
        const auto [it, inserted] = first.emplace(x, i);
        if (!inserted) best = std::min(best, it->second);
    }
    if (best == n) std::cout << "Invalid Input\n";
    else std::cout << best << '\n';
}
