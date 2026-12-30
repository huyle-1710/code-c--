#include <iostream>
#include <limits>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    int n;
    long long target;
    if (!(cin >> n >> target) || n < 0) return 1;
    if (n < 4 || target < 4LL * numeric_limits<int>::min() ||
                 target > 4LL * numeric_limits<int>::max()) {
        cout << "NO\n";
        return 0;
    }

    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    unordered_set<long long> sums;
    for (int k = 2; k < n - 1; ++k) {
        // Thêm các cặp mới kết thúc ở k - 1. Mọi cặp đã lưu đều nằm trước k.
        for (int i = 0; i < k - 1; ++i) {
            sums.insert(1LL * a[i] + a[k - 1]);
        }
        for (int j = k + 1; j < n; ++j) {
            if (sums.count(target - a[k] - a[j])) {
                cout << "YES\n";
                return 0;
            }
        }
    }
    cout << "NO\n";
}
