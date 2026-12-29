#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    long long leftSum = 0, rightSum = 0;
    for (int& x : a) {
        if (!(cin >> x)) return 1;
        rightSum += x;
    }

    bool found = false;
    for (int i = 0; i < n; ++i) {
        // Khi so sánh, cả hai tổng đều loại phần tử ở chỉ số i.
        rightSum -= a[i];
        if (leftSum == rightSum) {
            if (found) cout << ' ';
            cout << i;
            found = true;
        }
        leftSum += a[i];
    }
    if (!found) cout << -1;
    cout << '\n';
}
