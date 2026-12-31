#include <array>
#include <iostream>
#include <sstream>
#include <string>

using Lists = std::array<std::string, 10>;

bool readInput(Lists& lists, std::string& key) {
    std::string line, extra;
    if (!std::getline(std::cin, line)) return false;
    std::istringstream header(line);
    int n;
    if (!(header >> n) || n < 1 || n > 9 || (header >> extra)) return false;
    for (int i = 1; i <= n; ++i) {
        if (!std::getline(std::cin, line)) return false;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        std::array<bool, 256> seen{};
        for (unsigned char c : line) {
            if (!seen[c]) lists[i].push_back(static_cast<char>(c));
            seen[c] = true;
        }
    }
    if (!(std::cin >> key) || (std::cin >> extra)) return false;
    for (char c : key)
        if (c < '1' || c > '0' + n) return false;
    return true;
}

int main() {
    Lists lists;
    std::string key;
    if (!readInput(lists, key)) {
        std::cout << "INVALID\n";
        return 0;
    }
    // Gom các vị trí dùng chung một chữ số vào cùng một lựa chọn.
    std::string digits;
    for (char c : key) {
        if (lists[c - '0'].empty()) {
            std::cout << "NONE\n";
            return 0;
        }
        if (digits.find(c) == std::string::npos) digits.push_back(c);
    }
    std::array<char, 10> chosen{};
    auto generate = [&](auto& self, std::size_t depth) -> void {
        if (depth == digits.size()) {
            for (char c : key) std::cout << chosen[c - '0'];
            std::cout << '\n';
            return;
        }
        const int d = digits[depth] - '0';
        for (char letter : lists[d]) {
            chosen[d] = letter;
            self(self, depth + 1);
        }
    };
    generate(generate, 0);
}
