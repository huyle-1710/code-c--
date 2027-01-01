#include <array>
#include <iostream>
#include <string>

int main() {
    std::string s, extra;
    long long k;
    if (!std::getline(std::cin, s) || !(std::cin >> k) || k < 0 || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!s.empty() && s.back() == '\r') s.pop_back();

    std::array<int, 256> count{};
    std::string order;
    for (unsigned char c : s) {
        if (count[c] == 0) order.push_back(static_cast<char>(c));
        // Chỉ cần phân biệt chưa gặp, gặp một lần và gặp nhiều lần.
        if (count[c] < 2) ++count[c];
    }

    bool first = true;
    for (unsigned char c : order) {
        if (k == 0) break;
        if (count[c] != 1) continue;
        if (!first) std::cout << ' ';
        std::cout << c;
        first = false;
        --k;
    }
    std::cout << '\n';
}
