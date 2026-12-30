#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int& value : a) {
        if (!(cin >> value)) return 1;
        if (value < 0 || value >= n) {
            cout << "INVALID\n";
            return 0;
        }
    }

    for (int start = 0; start < n; ++start) {
        if (a[start] < 0) continue;
        int from = start;
        int to = a[start];
        do {
            if (a[to] < 0) {
                // Hai chỉ số khác nhau cùng trỏ đến một vị trí.
                cout << "INVALID\n";
                return 0;
            }
            const int next = a[to];
            a[to] = -from - 1;  // Đánh dấu cả khi from bằng 0.
            from = to;
            to = next;
        } while (from != start);
    }

    for (int i = 0; i < n; ++i) {
        a[i] = -a[i] - 1;
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}
