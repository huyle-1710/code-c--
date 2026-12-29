#include <iostream>
#include <random>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    if (n > 1) {
        mt19937 rng(random_device{}());
        for (int i = n - 1; i > 0; --i) {
            // Cho phép chọn cả i để phần tử hiện tại có thể ở nguyên chỗ.
            uniform_int_distribution<int> pick(0, i);
            swap(a[i], a[pick(rng)]);
        }
    }
    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}
