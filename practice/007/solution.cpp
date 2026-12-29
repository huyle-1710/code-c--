#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    if (!(cin >> m >> n) || n < 0 || m < n) return 1;
    vector<int> x(m), y(n);
    int i = 0;
    // Dồn các phần tử thật về đầu X ngay khi đọc.
    for (int k = 0; k < m; ++k) {
        int v;
        if (!(cin >> v)) return 1;
        if (v != 0) x[i++] = v;
    }
    if (i != m - n) return 1;
    for (int& v : y) if (!(cin >> v)) return 1;

    int j = n;
    // Còn i + j vị trí chưa điền, nên không ghi đè phần X chưa đọc.
    while (j > 0) {
        const int dest = i + j - 1;
        if (i > 0 && x[i - 1] > y[j - 1]) x[dest] = x[--i];
        else x[dest] = y[--j];
    }
    for (int k = 0; k < m; ++k) {
        if (k) cout << ' ';
        cout << x[k];
    }
    cout << '\n';
}
