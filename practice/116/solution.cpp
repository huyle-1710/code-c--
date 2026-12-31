#include <algorithm>
#include <charconv>
#include <cstdint>
#include <iostream>
#include <string>

int main() {
    std::string token, extra;
    if (!(std::cin >> token) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::uint64_t n = 0;
    const char* end = token.data() + token.size();
    const auto result = std::from_chars(token.data(), end, n);
    if (result.ec != std::errc{} || result.ptr != end || n == 0) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::string column;
    while (n > 0) {
        // Chuyển chữ số cuối từ khoảng 1..26 về 0..25.
        --n;
        column.push_back(static_cast<char>('A' + n % 26));
        n /= 26;
    }
    std::reverse(column.begin(), column.end());
    std::cout << column << '\n';
}
