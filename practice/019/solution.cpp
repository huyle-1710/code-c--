#include <iostream>
#include <limits>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n;
    long long target;
    if (!(cin >> n >> target) || n < 0) return 1;
    // Loại tổng không thể đạt để phép trừ prefix - target luôn an toàn.
    if (target < 1LL * n * numeric_limits<int>::min() ||
        target > 1LL * n * numeric_limits<int>::max()) {
        cout << "NONE\n";
        return 0;
    }
    vector<int> a(n);
    unordered_map<long long, int> first;
    first.emplace(0, 0);
    long long prefix = 0;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        prefix += a[i];
        // Tìm trước khi thêm để không nhận đoạn rỗng khi target bằng 0.
        auto it = first.find(prefix - target);
        if (it != first.end()) {
            const int left = it->second;
            for (int j = left; j <= i; ++j) {
                if (j != left) cout << ' ';
                cout << a[j];
            }
            cout << '\n';
            return 0;
        }
        first.emplace(prefix, i + 1);
    }
    cout << "NONE\n";
}
