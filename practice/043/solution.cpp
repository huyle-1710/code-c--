#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        if (a[i] <= 0 || (i > 0 && a[i] <= a[i - 1])) {
            cout << "INVALID\n";
            return 0;
        }
    }

    bool found = false;
    for (int mid = 1; mid < n - 1; ++mid) {
        int left = mid - 1, right = mid + 1;
        while (left >= 0 && right < n) {
            const int d1 = a[mid] - a[left];
            const int d2 = a[right] - a[mid];
            if (d1 < d2) {
                --left;
            } else if (d1 > d2) {
                ++right;
            } else {
                cout << a[left] << ' ' << a[mid] << ' ' << a[right] << '\n';
                found = true;
                --left;
                ++right;
            }
        }
    }
    if (!found) cout << "NONE\n";
}
