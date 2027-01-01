#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }
    std::vector<std::vector<long long>> a(rows, std::vector<long long>(cols));
    for (auto& row : a) {
        for (auto& x : row) {
            if (!(std::cin >> x)) return 0;
        }
    }

    // 0 là bước sang phải, 1 là bước xuống.
    std::vector<int> moves(cols - 1, 0);
    moves.insert(moves.end(), rows - 1, 1);
    do {
        int r = 0, c = 0;
        std::cout << a[r][c];
        for (int step : moves) {
            if (step == 0) ++c;
            else ++r;
            std::cout << ' ' << a[r][c];
        }
        std::cout << '\n';
    } while (std::next_permutation(moves.begin(), moves.end()));
}
