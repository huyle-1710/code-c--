#include <iostream>
#include <vector>

int main() {
    int rows, cols, k;
    if (!(std::cin >> rows >> cols >> k)) return 0;
    if (k <= 0 || k > rows || k > cols) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<int>> a(rows, std::vector<int>(cols));
    for (auto& row : a)
        for (int& x : row)
            if (!(std::cin >> x)) return 0;

    std::vector<long long> sums(cols, 0);
    long long best = 0;
    int top = -1, left = 0;
    for (int i = 0; i < rows; ++i) {
        // Mỗi cột chỉ giữ tổng của tối đa k hàng gần nhất.
        for (int j = 0; j < cols; ++j) {
            if (i >= k) sums[j] -= a[i - k][j];
            sums[j] += a[i][j];
        }
        if (i < k - 1) continue;
        long long sum = 0;
        for (int j = 0; j < cols; ++j) {
            if (j >= k) sum -= sums[j - k];
            sum += sums[j];
            if (j >= k - 1 && (top < 0 || sum > best)) {
                best = sum;
                top = i - k + 1;
                left = j - k + 1;
            }
        }
    }
    int bottom = top + k - 1, right = left + k - 1;
    std::cout << best << '\n';
    for (int i = top; i <= bottom; ++i) {
        for (int j = left; j <= right; ++j) {
            if (j != left) std::cout << ' ';
            std::cout << a[i][j];
        }
        std::cout << '\n';
    }
}
