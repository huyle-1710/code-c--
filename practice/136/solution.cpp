#include <array>
#include <iostream>
#include <string>

int main() {
    std::string s, pattern;
    if (!std::getline(std::cin, s) || !std::getline(std::cin, pattern)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();
    if (!pattern.empty() && pattern.back() == '\r') pattern.pop_back();
    const std::size_t m = pattern.size();
    if (m == 0 || m > s.size()) {
        std::cout << "-1\n";
        return 0;
    }

    std::array<std::size_t, 256> need{}, have{};
    for (unsigned char c : pattern) ++need[c];
    std::size_t missing = m;
    bool found = false;
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (i >= m) {
            unsigned char out = s[i - m];
            if (have[out] <= need[out]) ++missing;
            --have[out];
        }
        unsigned char in = s[i];
        if (have[in] < need[in]) --missing;
        ++have[in];
        if (missing == 0) {
            const std::size_t start = i + 1 - m;
            std::cout << start << ' ';
            std::cout.write(s.data() + start, m) << '\n';
            found = true;
        }
    }
    if (!found) std::cout << "-1\n";
}
