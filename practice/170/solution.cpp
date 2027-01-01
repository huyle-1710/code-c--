#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<long long>> a(rows, std::vector<long long>(cols));
    for (auto& row : a) {
        for (auto& x : row) {
            if (!(std::cin >> x)) return 0;
        }
    }

    auto printDiagonal = [&](int r, int c) {
        bool first = true;
        while (r >= 0 && c < cols) {
            if (!first) std::cout << ' ';
            std::cout << a[r][c];
            first = false;
            --r;
            ++c;
        }
        std::cout << '\n';
    };

    for (int r = 0; r < rows; ++r) printDiagonal(r, 0);
    for (int c = 1; c < cols; ++c) printDiagonal(rows - 1, c);
}
