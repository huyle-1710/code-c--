#include <cstdint>
#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::uint32_t odd = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(std::cin >> x) || x < 0 || x > 31) {
            std::cout << "INVALID\n";
            return 0;
        }
        odd ^= std::uint32_t{1} << x;
    }

    if (odd == 0) {
        std::cout << "NONE\n";
        return 0;
    }
    bool first = true;
    for (int x = 0; x < 32; ++x) {
        if ((odd & (std::uint32_t{1} << x)) == 0) continue;
        if (!first) std::cout << ' ';
        std::cout << x;
        first = false;
    }
    std::cout << '\n';
}
