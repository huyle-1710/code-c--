#include <array>
#include <iostream>
#include <string>

bool hasRepeat(const std::string& s) {
    // Đánh số từ 1 để dùng 0 làm dấu chưa gặp.
    std::array<std::size_t, 256> first{};
    std::array<bool, 256> twice{};
    std::size_t earliest = 0;
    for (std::size_t i = 0; i < s.size(); ++i) {
        const auto c = static_cast<unsigned char>(s[i]);
        if (!first[c]) {
            first[c] = i + 1;
        } else if (twice[c]) {
            return true;  // Ba lần xuất hiện tạo hai cặp chồng nhau.
        } else {
            // Một ký tự khác đứng trước c trong cả hai lần xuất hiện.
            if (earliest && earliest < first[c]) return true;
            earliest = first[c];
            twice[c] = true;
        }
    }
    return false;
}

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();
    std::cout << (hasRepeat(s) ? "YES" : "NO") << '\n';
}
