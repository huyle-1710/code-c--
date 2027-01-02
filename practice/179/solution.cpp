#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, x, y, steps;
    if (!(cin >> n >> x >> y >> steps)) return 0;
    cout << fixed << setprecision(10);
    if (x < 0 || x >= n || y < 0 || y >= n || steps < 0) {
        cout << 0.0 << '\n';
        return 0;
    }

    // Xác suất sống khi không cần đi thêm bước nào là 1.
    vector<vector<long double>> prob(n, vector<long double>(n, 1));
    auto nextProb = prob;
    for (int k = 0; k < steps; ++k) {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                long double sum = 0;
                if (i > 0) sum += prob[i - 1][j];
                if (j > 0) sum += prob[i][j - 1];
                if (i + 1 < n) sum += prob[i + 1][j];
                if (j + 1 < n) sum += prob[i][j + 1];
                nextProb[i][j] = sum / 4;
            }
        }
        prob.swap(nextProb);
    }
    cout << prob[x][y] << '\n';
}
