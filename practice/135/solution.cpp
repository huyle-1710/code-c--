#include <algorithm>
#include <array>
#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    std::array<std::size_t, 256> count{};
    for (unsigned char c : s) ++count[c];

    std::string half, middle;
    for (std::size_t i = 0; i < count.size(); ++i) {
        char c = static_cast<char>(i);
        if (count[i] % 2 != 0) {
            if (!middle.empty()) {
                std::cout << "-1\n";
                return 0;
            }
            middle += c;
        }
        half.append(count[i] / 2, c);
    }

    do {
        std::cout << half << middle;
        for (auto it = half.rbegin(); it != half.rend(); ++it)
            std::cout.put(*it);
        std::cout << '\n';
    } while (std::next_permutation(half.begin(), half.end()));
}
