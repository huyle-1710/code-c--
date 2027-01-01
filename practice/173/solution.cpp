#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<long long>> a(n, std::vector<long long>(n));
    for (auto& row : a)
        for (auto& x : row)
            if (!(std::cin >> x)) return 0;

    // Chuyển vị tại chỗ rồi đảo từng hàng.
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j)
            std::swap(a[i][j], a[j][i]);
    }
    for (auto& row : a) {
        std::reverse(row.begin(), row.end());
        for (int j = 0; j < n; ++j) {
            if (j) std::cout << ' ';
            std::cout << row[j];
        }
        std::cout << '\n';
    }
}
