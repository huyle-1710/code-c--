#include <array>
#include <iostream>
#include <string>

bool areAnagrams(const std::string& a, const std::string& b) {
    if (a.size() != b.size()) return false;
    std::array<std::size_t, 256> remaining{};
    for (unsigned char c : a) ++remaining[c];
    for (unsigned char c : b) {
        if (remaining[c] == 0) return false;
        --remaining[c];
    }
    // Hai chuỗi dài bằng nhau nên mọi lượt xuất hiện đều đã được dùng.
    return true;
}

int main() {
    std::string a, b;
    if (!std::getline(std::cin, a) || !std::getline(std::cin, b)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!a.empty() && a.back() == '\r') a.pop_back();
    if (!b.empty() && b.back() == '\r') b.pop_back();
    std::cout << (areAnagrams(a, b) ? "YES" : "NO") << '\n';
}
