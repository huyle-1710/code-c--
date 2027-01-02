#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;
    if (rows <= 0 || cols <= 0) {
        cout << "NONE" << '\n';
        return 0;
    }
    vector<string> grid(rows, string(cols, ' '));
    for (auto& row : grid)
        for (char& cell : row)
            if (!(cin >> cell)) return 0;

    auto inside = [&](int r, int c) {
        return r >= 0 && r < rows && c >= 0 && c < cols;
    };
    string word;
    if (!(cin >> word) || word.size() > grid.size() * grid.front().size()) {
        cout << "NONE\n";
        return 0;
    }

    struct Frame {
        int row, col, next;
    };
    vector<Frame> path;
    vector<vector<bool>> used(rows, vector<bool>(cols));
    bool found = false;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] != word.front()) continue;
            path.push_back({r, c, 0});
            used[r][c] = true;
            while (!path.empty()) {
                Frame& top = path.back();
                if (path.size() == word.size()) {
                    found = true;
                    for (size_t k = 0; k < path.size(); ++k) {
                        if (k) cout << ' ';
                        cout << word[k] << '(' << path[k].row << ',' << path[k].col << ')';
                    }
                    cout << '\n';
                }
                if (path.size() == word.size() || top.next == 9) {
                    used[top.row][top.col] = false;
                    path.pop_back();
                    continue;
                }

                // Duyệt ô vuông 3 × 3 theo hàng. Ô giữa đã được đánh dấu.
                int pos = top.next++;
                int i = top.row + (pos / 3 - 1);
                int j = top.col + (pos % 3 - 1);
                if (!inside(i, j) || used[i][j]) continue;
                if (grid[i][j] != word[path.size()]) continue;
                used[i][j] = true;
                path.push_back({i, j, 0});
            }
        }
    }
    if (!found) cout << "NONE\n";
}
