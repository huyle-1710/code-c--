#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    std::size_t start = 0, length = 0;
    for (std::size_t i = 0; i < s.size();) {
        // Gộp cả đoạn ký tự giống nhau làm tâm, dùng khoảng [left, right).
        auto left = i;
        while (i < s.size() && s[i] == s[left]) ++i;
        auto right = i;
        while (left > 0 && right < s.size() && s[left - 1] == s[right]) {
            --left;
            ++right;
        }
        if (right - left > length) {
            start = left;
            length = right - left;
        }
    }
    for (std::size_t j = 0; j < length; ++j) std::cout << s[start + j];
    std::cout << '\n';
}
