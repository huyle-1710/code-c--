#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    if (n < 2) {
        cout << "NONE\n";
        return 0;
    }
    int a, b;
    if (!(cin >> a >> b)) return 1;
    int low1 = min(a, b), low2 = max(a, b);
    int high1 = low2, high2 = low1;

    for (int i = 2; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        if (x < low1) {
            low2 = low1;
            low1 = x;
        } else if (x < low2) {
            low2 = x;
        }
        if (x > high1) {
            high2 = high1;
            high1 = x;
        } else if (x > high2) {
            high2 = x;
        }
    }

    // Chuyển sang 64 bit trước phép nhân để tránh tràn số.
    const long long p = 1LL * low1 * low2;
    const long long q = 1LL * high1 * high2;
    if (p >= q) cout << low1 << ' ' << low2 << '\n';
    else cout << high2 << ' ' << high1 << '\n';
    cout << max(p, q) << '\n';
}
