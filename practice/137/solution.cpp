#include <algorithm>
#include <array>
#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    // after[c] là vị trí ngay sau lần gặp c gần nhất, hoặc 0 nếu chưa gặp.
    std::array<std::size_t, 256> after{};
    std::size_t left = 0, bestStart = 0, bestLength = 0;
    for (std::size_t right = 0; right < s.size(); ++right) {
        unsigned char c = s[right];
        left = std::max(left, after[c]);
        after[c] = right + 1;
        if (right + 1 - left > bestLength) {
            bestStart = left;
            bestLength = right + 1 - left;
        }
    }
    std::cout.write(s.data() + bestStart, bestLength) << '\n';
}
