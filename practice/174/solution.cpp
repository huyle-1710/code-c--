#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "0\n";
        return 0;
    }
    std::vector<std::vector<long long>> a(rows, std::vector<long long>(cols));
    for (auto& row : a)
        for (auto& x : row)
            if (!(std::cin >> x)) return 0;

    int r = 0, c = cols - 1;
    long long count = 0;
    while (r < rows && c >= 0) {
        if (a[r][c] < 0) {
            // Các ô từ cột 0 đến c trong hàng này đều âm.
            count += c + 1;
            ++r;
        } else {
            --c;
        }
    }
    std::cout << count << '\n';
}
