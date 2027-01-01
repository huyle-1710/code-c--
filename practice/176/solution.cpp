#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    std::vector<std::vector<long long>> prefix(
        rows + 1LL, std::vector<long long>(cols + 1LL, 0));
    for (int i = 0; i < rows; ++i) {
        long long rowSum = 0;
        for (int j = 0; j < cols; ++j) {
            int x;
            if (!(std::cin >> x)) return 0;
            rowSum += x;
            prefix[i + 1][j + 1] = prefix[i][j + 1] + rowSum;
        }
    }

    int p, q, r, s;
    while (std::cin >> p >> q >> r >> s) {
        if (p < 0 || q < 0 || p > r || q > s || r >= rows || s >= cols) {
            std::cout << "INVALID\n";
            continue;
        }
        long long full = prefix[r + 1][s + 1] - prefix[p][s + 1];
        long long left = prefix[r + 1][q] - prefix[p][q];
        std::cout << full - left << '\n';
    }
}
