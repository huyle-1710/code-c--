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

    int x, y;
    char color;
    if (!(cin >> x >> y >> color)) return 0;
    if (x >= 0 && x < rows && y >= 0 && y < cols && grid[x][y] != color) {
        const char original = grid[x][y];
        vector<pair<int, int>> pending{{x, y}};
        grid[x][y] = color;
        while (!pending.empty()) {
            auto [r, c] = pending.back();
            pending.pop_back();
            for (int dr = -1; dr <= 1; ++dr) {
                for (int dc = -1; dc <= 1; ++dc) {
                    int i = r + dr, j = c + dc;
                    if (i < 0 || i >= rows || j < 0 || j >= cols) continue;
                    if (grid[i][j] != original) continue;
                    // Đổi màu ngay để tránh thêm một ô nhiều lần.
                    grid[i][j] = color;
                    pending.emplace_back(i, j);
                }
            }
        }
    }
    for (const auto& row : grid) cout << row << '\n';
}
