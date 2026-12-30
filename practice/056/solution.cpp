#include <algorithm>
#include <array>
#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    if (n < 3) {
        std::cout << "NONE\n";
        return 0;
    }
    std::array<int, 3> top{};
    for (int& x : top)
        if (!(std::cin >> x)) return 0;
    std::sort(top.begin(), top.end());
    int low = top[0], secondLow = top[1];
    for (int i = 3; i < n; ++i) {
        int x;
        if (!(std::cin >> x)) return 0;
        if (x < secondLow) {
            secondLow = std::max(x, low);
            low = std::min(x, low);
        }
        if (x > top[0]) {
            top[0] = x;
            std::sort(top.begin(), top.end());
        }
    }

    // Hai ứng viên cùng chứa phần tử lớn nhất, nên chỉ cần nhân hai số.
    if (top[2] > 0 && 1LL * low * secondLow > 1LL * top[0] * top[1])
        std::cout << low << ' ' << secondLow;
    else
        std::cout << top[0] << ' ' << top[1];
    std::cout << ' ' << top[2] << '\n';
}
