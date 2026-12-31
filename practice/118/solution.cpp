#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string pattern;
    if (!std::getline(std::cin, pattern)) return 0;
    if (!pattern.empty() && pattern.back() == '\r') pattern.pop_back();

    std::vector<std::size_t> positions;
    for (std::size_t i = 0; i < pattern.size(); ++i) {
        if (pattern[i] == '?') {
            positions.push_back(i);
            pattern[i] = '0';
        } else if (pattern[i] != '0' && pattern[i] != '1') {
            std::cout << "INVALID\n";
            return 0;
        }
    }

    while (true) {
        std::cout << pattern << '\n';
        // Cộng 1 trên các vị trí tự do, từ phải sang trái.
        auto it = positions.rbegin();
        while (it != positions.rend() && pattern[*it] == '1') {
            pattern[*it] = '0';
            ++it;
        }
        if (it == positions.rend()) break;
        pattern[*it] = '1';
    }
}
