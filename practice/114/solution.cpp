#include <iostream>
#include <string>

// Tìm vị trí bắt đầu của một phép xoay nhỏ nhất theo thứ tự từ điển.
std::size_t minimumRotation(const std::string& s) {
    const auto n = s.size();
    std::size_t i = 0, j = 1, k = 0;
    while (i < n && j < n && k < n) {
        const char a = s[(i + k) % n];
        const char b = s[(j + k) % n];
        if (a == b) {
            ++k;
            continue;
        }
        // Bỏ cả k + 1 điểm bắt đầu ở phía có ký tự lớn hơn.
        if (a > b) {
            i += k + 1;
            if (i == j) ++i;
        } else {
            j += k + 1;
            if (j == i) ++j;
        }
        k = 0;
    }
    return i < j ? i : j;
}

bool areRotations(const std::string& x, const std::string& y) {
    if (x.size() != y.size()) return false;
    const auto n = x.size();
    if (n == 0) return true;
    const auto a = minimumRotation(x);
    const auto b = minimumRotation(y);
    for (std::size_t k = 0; k < n; ++k) {
        if (x[(a + k) % n] != y[(b + k) % n]) return false;
    }
    return true;
}

int main() {
    std::string x, y;
    if (!std::getline(std::cin, x) || !std::getline(std::cin, y)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!x.empty() && x.back() == '\r') x.pop_back();
    if (!y.empty() && y.back() == '\r') y.pop_back();
    std::cout << (areRotations(x, y) ? "YES" : "NO") << '\n';
}
