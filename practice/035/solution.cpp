#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, left, right, m;
    if (!(cin >> n >> left >> right >> m) || n < 0) return 1;
    if (m <= 0 || left < 0 || left > right || right >= n) {
        cout << "INVALID\n";
        return 0;
    }

    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    // Chỉ đảo nhóm đủ m phần tử, giữ nguyên phần dư ở cuối đoạn.
    for (int start = left; right - start + 1 >= m; start += m) {
        reverse(a.begin() + start, a.begin() + start + m);
    }
    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}
