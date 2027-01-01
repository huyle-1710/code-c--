#include <utility>
#include <iostream>
#include <vector>

template <class Visit>
void spiral(int rows, int cols, Visit visit) {
    int top = 0, bottom = rows - 1;
    int left = 0, right = cols - 1;
    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; ++j) visit(top, j);
        ++top;
        for (int i = top; i <= bottom; ++i) visit(i, right);
        --right;

        // Một hàng hoặc một cột cuối đã được duyệt hết.
        if (top > bottom || left > right) break;
        for (int j = right; j >= left; --j) visit(bottom, j);
        --bottom;
        for (int i = bottom; i >= top; --i) visit(i, left);
        ++left;
    }
}

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<long long>> matrix(rows, std::vector<long long>(cols));
    for (auto& row : matrix) {
        for (auto& x : row) {
            if (!(std::cin >> x)) return 0;
        }
    }

    long long carry = 0;
    spiral(rows, cols, [&](int i, int j) {
        std::swap(carry, matrix[i][j]);
    });
    // Khép vòng bằng phần tử cuối của toàn bộ đường xoắn ốc.
    matrix[0][0] = carry;

    for (const auto& row : matrix) {
        for (int j = 0; j < cols; ++j) {
            if (j) std::cout << ' ';
            std::cout << row[j];
        }
        std::cout << '\n';
    }
}
