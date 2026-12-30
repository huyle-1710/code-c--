#include <cstdint>
#include <iostream>
#include <unordered_set>

std::uint64_t key(std::int32_t x, std::int32_t y) {
    const std::uint64_t high = static_cast<std::uint32_t>(x);
    return (high << 32) | static_cast<std::uint32_t>(y);
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::unordered_set<std::uint64_t> seen, reported;
    for (int i = 0; i < n; ++i) {
        std::int32_t x, y;
        if (!(std::cin >> x >> y)) return 0;
        const auto direct = key(x, y);
        const auto reverse = key(y, x);
        if (seen.count(reverse) && !reported.count(direct)) {
            std::cout << x << ' ' << y << ' ' << y << ' ' << x << '\n';
            reported.insert(direct);
            reported.insert(reverse);
        }
        seen.insert(direct);
    }
    if (reported.empty()) std::cout << "NONE\n";
}
