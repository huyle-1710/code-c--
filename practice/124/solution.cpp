#include <array>
#include <iostream>
#include <string>

bool matches(const std::string& pattern, const std::string& word) {
    if (pattern.size() != word.size()) return false;
    std::array<std::size_t, 256> inPattern{}, inWord{};
    for (std::size_t i = 0; i < word.size(); ++i) {
        const auto a = static_cast<unsigned char>(pattern[i]);
        const auto b = static_cast<unsigned char>(word[i]);
        // Hai ký tự phải cùng mới hoặc có lần xuất hiện trước ở cùng vị trí.
        if (inPattern[a] != inWord[b]) return false;
        inPattern[a] = inWord[b] = i + 1;
    }
    return true;
}

int main() {
    std::string pattern, word;
    if (!std::getline(std::cin, pattern)) return 0;
    if (!pattern.empty() && pattern.back() == '\r') pattern.pop_back();
    bool found = false;
    while (std::getline(std::cin, word)) {
        if (!word.empty() && word.back() == '\r') word.pop_back();
        if (matches(pattern, word)) {
            std::cout << word << '\n';
            found = true;
        }
    }
    if (!found) std::cout << "NONE\n";
}
