#include <algorithm>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

using Cell = std::pair<int, int>;

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n == 0) {
        std::cout << "-1\n";
        return 0;
    }
    std::vector<std::vector<long long>> grid(n, std::vector<long long>(n));
    for (auto& row : grid) {
        for (auto& value : row) {
            if (!(std::cin >> value)) return 0;
        }
    }

    const Cell start{0, 0}, goal{n - 1, n - 1}, unseen{-1, -1};
    std::vector<std::vector<Cell>> parent(n, std::vector<Cell>(n, unseen));
    std::queue<Cell> pending;
    parent[0][0] = start;
    pending.push(start);

    while (!pending.empty()) {
        Cell current = pending.front();
        pending.pop();
        if (current == goal) break;
        auto [r, c] = current;
        long long k = grid[r][c];
        if (k <= 0 || k >= n) continue;

        auto visit = [&](int i, int j) {
            if (parent[i][j] == unseen) {
                parent[i][j] = current;
                pending.emplace(i, j);
            }
        };
        int step = static_cast<int>(k);
        if (step < n - c) visit(r, c + step);
        if (step < n - r) visit(r + step, c);
        if (step <= c) visit(r, c - step);
        if (step <= r) visit(r - step, c);
    }

    if (parent[n - 1][n - 1] == unseen) {
        std::cout << "-1\n";
        return 0;
    }
    std::vector<Cell> path;
    for (Cell p = goal; p != start; p = parent[p.first][p.second])
        path.push_back(p);
    path.push_back(start);
    std::reverse(path.begin(), path.end());
    std::cout << path.size() - 1 << '\n';
    for (auto [r, c] : path) std::cout << r << ' ' << c << '\n';
}
