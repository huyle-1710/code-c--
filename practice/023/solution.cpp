#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int main() {
    int m, n;
    if (!(cin >> m >> n) || m < 0 || n < 0) return 1;
    vector<int> x(m), y(n);
    for (int& v : x) if (!(cin >> v)) return 1;
    for (int& v : y) if (!(cin >> v)) return 1;
    if (x.empty() || y.empty()) {
        const auto& path = x.empty() ? y : x;
        cout << accumulate(path.begin(), path.end(), 0LL) << '\n';
        return 0;
    }

    int i = 0, j = 0;
    long long best = 0, sx = 0, sy = 0;
    while (i < m && j < n) {
        if (x[i] < y[j]) {
            sx += x[i++];
        } else if (x[i] > y[j]) {
            sy += y[j++];
        } else {
            // Đặt điểm giao tại lần xuất hiện cuối của giá trị chung.
            const int value = x[i];
            while (i < m && x[i] == value) sx += x[i++];
            while (j < n && y[j] == value) sy += y[j++];
            best += max(sx, sy);
            sx = sy = 0;
        }
    }
    while (i < m) sx += x[i++];
    while (j < n) sy += y[j++];
    cout << best + max(sx, sy) << '\n';
}
