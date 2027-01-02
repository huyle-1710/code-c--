#include <algorithm>
#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, cols;
    if (!(cin >> rows >> cols) || rows <= 0 || cols <= 0) return 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int layer = min({i, j, rows - 1 - i, cols - 1 - j});
            if (j) cout << ' ';
            cout << (layer % 2 == 0 ? 1 : 0);
        }
        cout << '\n';
    }
}
