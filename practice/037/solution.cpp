#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    long long k;
    if (!(cin >> n >> k) || n < 0) return 1;
    // Hiệu tuyệt đối lớn nhất giữa hai số nguyên 32 bit.
    if (k < 0 || k > 4294967295LL) {
        cout << "NONE\n";
        return 0;
    }

    unordered_map<long long, int> count;
    bool found = false;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        const int times = ++count[x];
        if (k == 0) {
            if (times == 2) {
                cout << x << ' ' << x << '\n';
                found = true;
            }
        } else if (times == 1) {
            // In mỗi cặp khi giá trị thứ hai của cặp xuất hiện lần đầu.
            if (count.count(x - k)) {
                cout << x - k << ' ' << x << '\n';
                found = true;
            }
            if (count.count(x + k)) {
                cout << x << ' ' << x + k << '\n';
                found = true;
            }
        }
    }
    if (!found) cout << "NONE\n";
}
