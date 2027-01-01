#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    long long target;
    if (!(std::cin >> rows >> cols >> target) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "-1\n";
        return 0;
    }
    std::vector<std::vector<long long>> a(rows, std::vector<long long>(cols));
    for (auto& row : a)
        for (auto& x : row)
            if (!(std::cin >> x)) return 0;

    int r = 0, c = cols - 1;
    bool found = false;
    while (r < rows && c >= 0) {
        if (a[r][c] > target) {
            --c;
        } else if (a[r][c] < target) {
            ++r;
        } else {
            std::cout << r << ' ' << c << '\n';
            found = true;
            // Mỗi hàng và mỗi cột chỉ có thể chứa target một lần.
            ++r;
            --c;
        }
    }
    if (!found) std::cout << "-1\n";
}
