#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    // Dùng chính đoạn s[0..used) làm ngăn xếp.
    std::size_t used = 0;
    for (char c : s) {
        if (c == 'C') continue;
        if (c == 'B' && used > 0 && s[used - 1] == 'A') {
            --used;
        } else {
            s[used++] = c;
        }
    }
    s.resize(used);
    std::cout << s << '\n';
}
