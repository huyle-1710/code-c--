#include <iostream>
#include <unordered_set>
using namespace std;

// Hai tổng tiền tố bằng nhau thì đoạn nằm giữa có tổng bằng 0.
int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    unordered_set<long long> daGap = {0};
    long long tong = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        tong += x;
        if (!daGap.insert(tong).second) {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
    return 0;
}
