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
    int sx, sy, tx, ty;
    if (!(cin >> sx >> sy >> tx >> ty)) return 0;
    if (!inside(sx, sy) || !inside(tx, ty) ||
        grid[sx][sy] != '1' || grid[tx][ty] != '1') {
        cout << -1 << '\n';
        return 0;
    }

    vector<vector<long long>> dist(rows, vector<long long>(cols, -1));
    queue<pair<int, int>> q;
    dist[sx][sy] = 0;
    q.emplace(sx, sy);
    constexpr int dr[] = {-1, 0, 1, 0};
    constexpr int dc[] = {0, 1, 0, -1};
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        if (r == tx && c == ty) {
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
