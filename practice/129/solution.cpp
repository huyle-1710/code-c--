#include <algorithm>
#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();
    if (s.find_first_not_of("0123456789") != std::string::npos) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::size_t best = 0;
    for (std::size_t mid = 1; mid < s.size(); ++mid) {
        const auto limit = std::min(mid, s.size() - mid);
        if (2 * limit <= best) continue;
        long long difference = 0;
        // Tâm nằm giữa mid - 1 và mid. Mỗi bước thêm một chữ số mỗi bên.
        for (std::size_t radius = 1; radius <= limit; ++radius) {
            difference += s[mid - radius] - s[mid + radius - 1];
            if (difference == 0) best = std::max(best, 2 * radius);
        }
    }
    std::cout << best << '\n';
}
