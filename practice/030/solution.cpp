#include <iostream>
#include <vector>
using namespace std;

void print(const vector<long long>& a) {
    for (size_t i = 0; i < a.size(); ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}

int main() {
    int m;
    if (!(cin >> m) || m < 0) return 1;
    int n = 1;
    while (1LL * n * (n - 1) / 2 < m) ++n;
    if (1LL * n * (n - 1) / 2 != m) {
        cout << "NONE\n";
        return 0;
    }

    // Tạm lưu các tổng A[0] + A[j] ngay trong mảng kết quả.
    vector<long long> a(n, 0);
    for (int j = 1; j < n; ++j) {
        int sum;
        if (!(cin >> sum)) return 1;
        a[j] = sum;
    }
    if (n <= 2) {
        print(a);
        return 0;
    }

    int sum12;
    if (!(cin >> sum12)) return 1;
    const long long twiceFirst = a[1] + a[2] - sum12;
    if (twiceFirst % 2 != 0) {
        cout << "NONE\n";
        return 0;
    }
    a[0] = twiceFirst / 2;
    for (int j = 1; j < n; ++j) a[j] -= a[0];

    // Tổng của cặp (1, 2) đã được dùng để tính A[0].
    for (int i = 1; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (i == 1 && j == 2) continue;
            int sum;
            if (!(cin >> sum)) return 1;
            if (a[i] + a[j] != sum) {
                cout << "NONE\n";
                return 0;
            }
        }
    }
    print(a);
}
