#include <array>
#include <iostream>
#include <string>

bool isomorphic(const std::string& a, const std::string& b) {
    if (a.size() != b.size()) return false;
    std::array<std::size_t, 256> lastA{}, lastB{};
    for (std::size_t i = 0; i < a.size(); ++i) {
        auto x = static_cast<unsigned char>(a[i]);
        auto y = static_cast<unsigned char>(b[i]);
        if (lastA[x] != lastB[y]) return false;
        // Số 0 biểu thị ký tự chưa xuất hiện.
        lastA[x] = lastB[y] = i + 1;
    }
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
    std::cout << (isomorphic(a, b) ? "YES" : "NO") << '\n';
}
