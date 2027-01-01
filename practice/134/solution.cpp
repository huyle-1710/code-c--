#include <array>
#include <iostream>
#include <string>

int main() {
    std::string s;
    long long k;
    if (!std::getline(std::cin, s) || !(std::cin >> k)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();
    if (k <= 0) {
        std::cout << '\n';
        return 0;
    }

    std::array<std::size_t, 256> count{};
    int distinct = 0;
    std::size_t left = 0, start = 0, length = 0;
    for (std::size_t right = 0; right < s.size(); ++right) {
        if (++count[static_cast<unsigned char>(s[right])] == 1) ++distinct;
        while (distinct > k) {
            if (--count[static_cast<unsigned char>(s[left])] == 0) --distinct;
            ++left;
        }
        if (right - left + 1 > length) {
            start = left;
            length = right - left + 1;
        }
    }
    std::cout.write(s.data() + start, length) << '\n';
}
