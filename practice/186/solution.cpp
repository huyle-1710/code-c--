#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n) || n <= 0) return 0;
    vector<vector<long long>> matrix(n);
    for (auto& row : matrix) {
        row.resize(n);
        for (auto& value : row)
            if (!(cin >> value)) return 0;
    }

    // Đảo thứ tự các hàng rồi đảo các cột trong từng hàng.
    reverse(matrix.begin(), matrix.end());
    for (auto& row : matrix)
        reverse(row.begin(), row.end());

    for (const auto& row : matrix) {
        for (int j = 0; j < n; ++j) {
            if (j) cout << ' ';
            cout << row[j];
        }
        cout << '\n';
    }
}
