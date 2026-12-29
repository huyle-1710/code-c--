#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    if (n == 0) {
        cout << "NONE\n";
        return 0;
    }
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    long long total = a[0], high = a[0], low = a[0];
    long long best = high, worst = low;
    int highStart = 0, lowStart = 0;
    int start = 0, length = 1, minEnd = 0, minLength = 1;
    for (int i = 1; i < n; ++i) {
        total += a[i];
        // Bỏ tiền tố âm khi tìm tổng lớn nhất, bỏ tiền tố dương khi tìm tổng nhỏ nhất.
        if (high < 0) {
            high = 0;
            highStart = i;
        }
        if (low > 0) {
            low = 0;
            lowStart = i;
        }
        high += a[i];
        low += a[i];
        if (high > best) {
            best = high;
            start = highStart;
            length = i - highStart + 1;
        }
        if (low < worst) {
            worst = low;
            minEnd = i;
            minLength = i - lowStart + 1;
        }
    }

    // Phần bù của đoạn nhỏ nhất phải còn ít nhất một phần tử.
    if (minLength < n && total - worst > best) {
        best = total - worst;
        start = (minEnd + 1) % n;
        length = n - minLength;
    }
    cout << best << '\n';
    for (int k = 0; k < length; ++k) {
        if (k) cout << ' ';
        cout << a[start];
        start = (start + 1) % n;
    }
    cout << '\n';
}
