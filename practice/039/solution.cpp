#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long target;
    if (!(cin >> n >> target) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;
    sort(a.begin(), a.end());

    bool found = false;
    for (int i = 0; i < n - 3; ++i) {
        if (i > 0 && a[i] == a[i - 1]) continue;
        for (int j = i + 1; j < n - 2; ++j) {
            if (j > i + 1 && a[j] == a[j - 1]) continue;
            int left = j + 1, right = n - 1;
            while (left < right) {
                const long long sum = 1LL * a[i] + a[j] + a[left] + a[right];
                if (sum < target) {
                    ++left;
                } else if (sum > target) {
                    --right;
                } else {
                    cout << a[i] << ' ' << a[j] << ' '
                         << a[left] << ' ' << a[right] << '\n';
                    found = true;
                    // Bỏ các bản sao của hai giá trị vừa in.
                    const int x = a[left], y = a[right];
                    while (left < right && a[left] == x) ++left;
                    while (left < right && a[right] == y) --right;
                }
            }
        }
    }
    if (!found) cout << "NONE\n";
}
