#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, cols;
    if (!(cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    if (rows == 0 || cols == 0) {
        cout << "YES\n";
        return 0;
    }

    vector<long long> previous(cols);
    for (int i = 0; i < rows; ++i) {
        long long upperLeft = 0;
        for (int j = 0; j < cols; ++j) {
            long long value;
            if (!(cin >> value)) return 0;
            if (i > 0 && j > 0 && value != upperLeft) {
                cout << "NO\n";
                return 0;
            }
            // Giữ lại ô phía trên để so sánh ở cột kế tiếp.
            upperLeft = previous[j];
            previous[j] = value;
        }
    }
    cout << "YES\n";
}
