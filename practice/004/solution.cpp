#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    int dau = 0, doDai = 0;
    for (int i = 0; i < n && n - i > doDai; ++i) {
        unordered_set<int> daGap;
        int nho = a[i], lon = a[i];
        for (int j = i; j < n; ++j) {
            if (!daGap.insert(a[j]).second) break;
            nho = min(nho, a[j]);
            lon = max(lon, a[j]);
            // Các số khác nhau và vừa đủ lấp đầy đoạn [nho, lon].
            if (1LL * lon - nho == j - i && j - i + 1 > doDai) {
                dau = i;
                doDai = j - i + 1;
            }
        }
    }
    cout << doDai << '\n';
    for (int i = 0; i < doDai; ++i) {
        if (i) cout << ' ';
        cout << a[dau + i];
    }
    cout << '\n';
}
