#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k) || n < 0) return 1;
    if (k <= 0 || k > n) {
        cout << "NONE\n";
        return 0;
    }

    vector<int> window(k);
    long long sum = 0;
    for (int& x : window) {
        if (!(cin >> x)) return 1;
        sum += x;
    }
    long long best = sum;
    int start = 0;
    for (int i = k; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        // Ô i % k đang giữ phần tử cách vị trí hiện tại đúng k bước.
        int& oldest = window[i % k];
        sum -= oldest;
        oldest = x;
        sum += x;
        if (sum < best) {
            best = sum;
            start = i - k + 1;
        }
    }
    cout << start << ' ' << start + k - 1 << '\n';
}
