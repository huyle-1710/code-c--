#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n == 0) {
        std::cout << "NONE\n";
        return 0;
    }
    std::vector<std::pair<long long, long long>> ranges(n);
    for (auto& [l, r] : ranges) {
        if (!(std::cin >> l >> r)) return 0;
        if (l > r) std::swap(l, r);
    }
    std::sort(ranges.begin(), ranges.end());
    auto [start, end] = ranges.front();
    for (int i = 1; i < n; ++i) {
        const auto [l, r] = ranges[i];
        if (l <= end) {
            end = std::max(end, r);
        } else {
            std::cout << start << ' ' << end << '\n';
            start = l;
            end = r;
        }
    }
    std::cout << start << ' ' << end << '\n';
}
