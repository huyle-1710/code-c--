#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;

    int left = -1, right = -1;
    for (int i = 1; i < n; ++i) {
        if (a[i - 1] > a[i]) {
            if (left == -1) left = i - 1;
            right = i;
        }
    }
    if (left != -1) {
        // Nếu có các giá trị bằng nhau, lấy hai đầu ngoài cùng của mỗi nhóm.
        while (left > 0 && a[left - 1] == a[left]) --left;
        while (right + 1 < n && a[right + 1] == a[right]) ++right;
        swap(a[left], a[right]);
    }
    if (!is_sorted(a.begin(), a.end())) {
        cout << "NONE\n";
        return 0;
    }
    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}
