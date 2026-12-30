#include <algorithm>
#include <iostream>

int main() {
    int n;
    long long x, y;
    if (!(std::cin >> n >> x >> y) || n < 0) return 0;

    int lastX = -1, lastY = -1, best = n;
    for (int i = 0; i < n; ++i) {
        long long value;
        if (!(std::cin >> value)) return 0;
        // So sánh trước khi cập nhật để luôn dùng hai vị trí khác nhau.
        if (value == x && lastY >= 0) best = std::min(best, i - lastY);
        if (value == y && lastX >= 0) best = std::min(best, i - lastX);
        if (value == x) lastX = i;
        if (value == y) lastY = i;
    }
    std::cout << (best == n ? -1 : best) << '\n';
}
