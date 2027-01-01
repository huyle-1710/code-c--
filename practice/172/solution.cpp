#include <queue>
#include <utility>
#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<int>> a(rows, std::vector<int>(cols));
    for (auto& row : a) {
        for (auto& x : row) {
            if (!(std::cin >> x)) return 0;
        }
    }

    std::queue<std::pair<int, int>> pending;
    auto mark = [&](int r, int c) {
        if (r < 0 || r >= rows || c < 0 || c >= cols || a[r][c] != 0)
            return;
        a[r][c] = 1;
        pending.emplace(r, c);
    };

    for (int r = 0; r < rows; ++r) {
        mark(r, 0);
        mark(r, cols - 1);
    }
    for (int c = 0; c < cols; ++c) {
        mark(0, c);
        mark(rows - 1, c);
    }
    while (!pending.empty()) {
        auto [r, c] = pending.front();
        pending.pop();
        for (int dr = -1; dr <= 1; ++dr) {
            for (int dc = -1; dc <= 1; ++dc) {
                if (dr != 0 || dc != 0) mark(r + dr, c + dc);
            }
        }
    }

    for (const auto& row : a) {
        for (int c = 0; c < cols; ++c) {
            if (c) std::cout << ' ';
            std::cout << row[c];
        }
        std::cout << '\n';
    }
}
