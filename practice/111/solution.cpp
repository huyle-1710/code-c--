#include <iostream>
#include <string>
#include <vector>

bool canRotate(const std::string& s) {
    const auto n = s.size();
    if (n < 2) return true;
    const std::string reversed(s.rbegin(), s.rend());
    std::vector<std::size_t> prefix(n);
    for (std::size_t i = 1, j = 0; i < n; ++i) {
        while (j && reversed[i] != reversed[j]) j = prefix[j - 1];
        if (reversed[i] == reversed[j]) ++j;
        prefix[i] = j;
    }

    // Tìm chuỗi đảo trong hai bản sao liên tiếp, xét cả các lần khớp chồng nhau.
    std::size_t matched = 0;
    for (std::size_t i = 0; i < 2 * n - 1; ++i) {
        const char ch = s[i % n];
        while (matched && ch != reversed[matched]) matched = prefix[matched - 1];
        if (ch == reversed[matched]) ++matched;
        if (matched == n) {
            const auto shift = i + 1 - n;
            // Cần tìm k sao cho 2k đồng dư với shift theo modulo n.
            if (n % 2 == 1 || shift % 2 == 0) return true;
            matched = prefix[matched - 1];
        }
    }
    return false;
}

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();
    std::cout << (canRotate(s) ? "YES" : "NO") << '\n';
}
