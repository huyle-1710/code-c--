#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    int startRow = 0, startCol = 0;
    bool fixedStart = static_cast<bool>(cin >> startRow);
    if (n <= 0 || (fixedStart && (!(cin >> startCol) ||
        startRow < 0 || startRow >= n || startCol < 0 || startCol >= n))) {
        cout << "NONE\n";
        return 0;
    }

    const long long cells = 1LL * n * n;
    vector<vector<long long>> board(n, vector<long long>(n));
    constexpr pair<int, int> moves[] = {
        {-2, -1}, {-2, 1}, {-1, -2}, {-1, 2},
        {1, -2}, {1, 2}, {2, -1}, {2, 1}
    };
    bool found = false;
    auto printBoard = [&]() {
        if (found) cout << '\n';
        found = true;
        for (const auto& row : board) {
            for (int j = 0; j < n; ++j) {
                if (j) cout << ' ';
                cout << row[j];
            }
            cout << '\n';
        }
    };

    auto visit = [&](auto& self, long long r, long long c, long long step) -> void {
        board[r][c] = step;
        if (step == cells) {
            printBoard();
        } else {
            for (auto [dr, dc] : moves) {
                long long x = r + dr, y = c + dc;
                if (x < 0 || x >= n || y < 0 || y >= n) continue;
                if (board[x][y] == 0) self(self, x, y, step + 1);
            }
        }
        // Trả ô về trạng thái chưa thăm để xét các hành trình khác.
        board[r][c] = 0;
    };

    auto start = [&](int r, int c) {
        // Trên bàn lẻ, màu của góc trên trái chiếm nhiều hơn màu kia đúng một ô.
        if (n % 2 == 1 && r % 2 != c % 2) return;
        visit(visit, r, c, 1);
    };
    if (fixedStart) {
        start(startRow, startCol);
    } else {
        for (int r = 0; r < n; ++r)
            for (int c = 0; c < n; ++c)
                start(r, c);
    }
    if (!found) cout << "NONE\n";
}
