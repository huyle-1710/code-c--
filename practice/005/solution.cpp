#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    // Dịch hiệu số từ [-n, n] sang [0, 2n].
    vector<int> first(2ULL * n + 1, -1);
    size_t key = n;
    first[key] = 0;
    int start = 0, length = 0;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i]) || (a[i] != 0 && a[i] != 1)) return 1;
        if (a[i] == 1) ++key;
        else --key;

        if (first[key] == -1) {
            first[key] = i + 1;
        } else if (i + 1 - first[key] > length) {
            start = first[key];
            length = i + 1 - start;
        }
    }
    cout << length << '\n';
    for (int i = 0; i < length; ++i) {
        if (i) cout << ' ';
        cout << a[start + i];
    }
    cout << '\n';
}
