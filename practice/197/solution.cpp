#include <iostream>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

int main() {
    int n;
    long long sx, sy, tx, ty;
    if (!(cin >> n >> sx >> sy >> tx >> ty)) return 0;

    auto inside = [n](long long x, long long y) {
        return 0 <= x && x < n && 0 <= y && y < n;
    };
    if (!inside(sx, sy) || !inside(tx, ty)) {
        cout << "-1\n";
        return 0;
    }
    if (sx == tx && sy == ty) {
        cout << "0\n";
        return 0;
    }

    constexpr pair<int, int> moves[] = {
        {1, 2}, {1, -2}, {-1, 2}, {-1, -2},
        {2, 1}, {2, -1}, {-2, 1}, {-2, -1}
    };
    vector<vector<long long>> dist(n, vector<long long>(n, -1));
    queue<pair<long long, long long>> pending;
    dist[sx][sy] = 0;
    pending.emplace(sx, sy);
    while (!pending.empty()) {
        auto [x, y] = pending.front();
        pending.pop();
        for (auto [dx, dy] : moves) {
            long long i = x + dx, j = y + dy;
            if (!inside(i, j) || dist[i][j] != -1) continue;
            dist[i][j] = dist[x][y] + 1;
            if (i == tx && j == ty) {
                cout << dist[i][j] << '\n';
                return 0;
            }
            pending.emplace(i, j);
        }
    }
    cout << "-1\n";
}
