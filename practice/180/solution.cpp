#include <iostream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

int main() {
    int rows, cols;
    if (!(cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    vector<string> grid(rows, string(cols, ' '));
    for (auto& row : grid)
        for (char& cell : row)
            if (!(cin >> cell)) return 0;

    vector<pair<int, int>> stack;
    auto visit = [&](int r, int c) {
        if (r < 0 || r >= rows || c < 0 || c >= cols) return;
        if (grid[r][c] != '1') return;
        grid[r][c] = '0';
        stack.emplace_back(r, c);
    };

    long long islands = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (grid[i][j] != '1') continue;
            ++islands;
            visit(i, j);
            while (!stack.empty()) {
                auto [r, c] = stack.back();
                stack.pop_back();
                for (int dr = -1; dr <= 1; ++dr)
                    for (int dc = -1; dc <= 1; ++dc)
                        if (dr || dc) visit(r + dr, c + dc);
            }
        }
    }
    cout << islands << '\n';
}
