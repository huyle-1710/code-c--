#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols));
    for (auto& row : matrix) {
        for (auto& x : row) {
            if (!(std::cin >> x)) return 0;
        }
    }

    bool zeroRow = false, zeroCol = false;
    for (int j = 0; j < cols; ++j)
        if (matrix[0][j] == 0) zeroRow = true;
    for (int i = 0; i < rows; ++i)
        if (matrix[i][0] == 0) zeroCol = true;

    // Dùng hàng đầu và cột đầu làm dấu cho phần bên trong.
    for (int i = 1; i < rows; ++i) {
        for (int j = 1; j < cols; ++j) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }
    for (int i = 1; i < rows; ++i) {
        for (int j = 1; j < cols; ++j) {
            if (matrix[i][0] == 0 || matrix[0][j] == 0)
                matrix[i][j] = 0;
        }
    }
    if (zeroRow) for (auto& x : matrix[0]) x = 0;
    if (zeroCol) for (auto& row : matrix) row[0] = 0;

    for (const auto& row : matrix) {
        for (int j = 0; j < cols; ++j) {
            if (j) std::cout << ' ';
            std::cout << row[j];
        }
        std::cout << '\n';
    }
}
