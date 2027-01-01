#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    std::size_t start = 0;
    while (start < s.size()) {
        auto end = start + 1;
        while (end < s.size() && s[end] == s[start]) ++end;
        // Đoạn [start, end) chỉ chứa một loại ký tự.
        std::cout << (end - start) << s[start];
        start = end;
    }
    std::cout << '\n';
}
