#include <iostream>
#include <queue>
#include <string>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;
    if (rows <= 0 || cols <= 0) {
        cout << -1 << '\n';
        return 0;
    }
    vector<string> grid(rows, string(cols, ' '));
    for (auto& row : grid)
        for (char& cell : row)
            if (!(cin >> cell)) return 0;

    auto inside = [&](int r, int c) {
        return r >= 0 && r < rows && c >= 0 && c < cols;
    };
    // Chỉ ô '0' phát tín hiệu. Ô bị ảnh hưởng mang dấu riêng.
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] != '0') continue;
            for (int a = -1; a <= 1; ++a) {
                for (int b = -1; b <= 1; ++b) {
                    int i = r + a, j = c + b;
                    if (inside(i, j) && grid[i][j] == '1') grid[i][j] = '#';
                }
            }
        }
    }

    vector<vector<long long>> dist(rows, vector<long long>(cols, -1));
    queue<pair<int, int>> q;
    for (int r = 0; r < rows; ++r) {
        if (grid[r][0] == '1') {
            dist[r][0] = 0;
            q.emplace(r, 0);
        }
    }
    constexpr int dr[] = {-1, 0, 1, 0};
    constexpr int dc[] = {0, 1, 0, -1};
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        if (c == cols - 1) {
            cout << dist[r][c] << '\n';
            return 0;
        }
        for (int k = 0; k < 4; ++k) {
            int i = r + dr[k], j = c + dc[k];
            if (inside(i, j) && grid[i][j] == '1' && dist[i][j] == -1) {
                dist[i][j] = dist[r][c] + 1;
                q.emplace(i, j);
            }
        }
    }
    cout << -1 << '\n';
}
