#include <algorithm>
#include <iostream>
#include <string>

int main() {
    std::string text;
    if (!std::getline(std::cin, text)) return 0;
    if (!text.empty() && text.back() == '\r') text.pop_back();

    std::reverse(text.begin(), text.end());
    auto first = text.begin();
    while (first != text.end()) {
        if (*first == ' ' || *first == '\t') {
            ++first;
            continue;
        }
        auto last = first;
        while (last != text.end() && *last != ' ' && *last != '\t') ++last;
        // Khôi phục thứ tự ký tự bên trong từ vừa tìm được.
        std::reverse(first, last);
        first = last;
    }
    std::cout << text << '\n';
}
