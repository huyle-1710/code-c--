#include <iostream>
#include <string>

int main() {
    std::string text, pattern;
    if (!std::getline(std::cin, text) || !std::getline(std::cin, pattern)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!text.empty() && text.back() == '\r') text.pop_back();
    if (!pattern.empty() && pattern.back() == '\r') pattern.pop_back();

    bool found = false;
    if (pattern.size() <= text.size()) {
        const auto last = text.size() - pattern.size();
        // Dịch một vị trí kể cả sau khi khớp để giữ các lần khớp chồng nhau.
        for (std::size_t start = 0; start <= last; ++start) {
            if (text.compare(start, pattern.size(), pattern) != 0) continue;
            if (found) std::cout << ' ';
            std::cout << start;
            found = true;
        }
    }
    if (!found) std::cout << -1;
    std::cout << '\n';
}
