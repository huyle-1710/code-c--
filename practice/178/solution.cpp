#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<int>> a(n, std::vector<int>(n));
    for (auto& row : a)
        for (int& x : row)
            if (!(std::cin >> x)) return 0;

    long long best = a[0][0];
    int top = 0, bottom = 0, left = 0, right = 0;
    for (int first = 0; first < n; ++first) {
        std::vector<long long> sums(n, 0);
        for (int last = first; last < n; ++last) {
            // Kadane trên tổng từng cột từ hàng first đến hàng last.
            long long current = 0;
            int start = 0;
            for (int j = 0; j < n; ++j) {
                sums[j] += a[last][j];
                if (current < 0) {
                    current = 0;
                    start = j;
                }
                current += sums[j];
                if (current > best) {
                    best = current;
                    top = first;
                    bottom = last;
                    left = start;
                    right = j;
                }
            }
        }
    }
    std::cout << best << '\n';
    for (int i = top; i <= bottom; ++i) {
        for (int j = left; j <= right; ++j) {
            if (j != left) std::cout << ' ';
            std::cout << a[i][j];
        }
        std::cout << '\n';
    }
}
