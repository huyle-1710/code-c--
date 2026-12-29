#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    int start = 0, bestStart = 0, bestLength = 0;
    bool descending = false;

    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        if (i > 0) {
            if (a[i] == a[i - 1]) {
                start = i;
            } else if (descending && a[i] > a[i - 1]) {
                // Đáy của đoạn trước cũng là đầu đoạn tăng mới.
                start = i - 1;
            }
            descending = a[i] < a[i - 1];
        }
        const int length = i - start + 1;
        if (length > bestLength) {
            bestStart = start;
            bestLength = length;
        }
    }

    cout << bestLength << '\n';
    for (int j = 0; j < bestLength; ++j) {
        if (j) cout << ' ';
        cout << a[bestStart + j];
    }
    cout << '\n';
}
