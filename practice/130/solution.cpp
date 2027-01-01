#include <iostream>
#include <string>

int main() {
    std::string s, extra;
    long long k;
    if (!std::getline(std::cin, s) || !(std::cin >> k) || k <= 0 || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!s.empty() && s.back() == '\r') s.pop_back();
    if (k == 1 || static_cast<unsigned long long>(k) >= s.size()) {
        std::cout << s << '\n';
        return 0;
    }

    const auto rows = static_cast<std::size_t>(k);
    const auto period = 2 * (rows - 1);
    for (std::size_t row = 0; row < rows; ++row) {
        for (std::size_t base = 0; base < s.size(); base += period) {
            const auto remaining = s.size() - base;
            if (row >= remaining) break;
            std::cout << s[base + row];
            // Chỉ các hàng giữa có thêm ký tự ở lượt đi lên.
            if (row > 0 && row + 1 < rows && period - row < remaining)
                std::cout << s[base + (period - row)];
        }
    }
    std::cout << '\n';
}
