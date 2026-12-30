#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;
    if (n < 2) {
        cout << "NONE\n";
        return 0;
    }

    // Tìm vị trí cuối cùng có phần tử lớn hơn nó ở bên trái.
    int right = -1, largest = a.front();
    for (int i = 1; i < n; ++i) {
        if (a[i] < largest) right = i;
        largest = max(largest, a[i]);
    }
    if (right == -1) {
        cout << "NONE\n";
        return 0;
    }

    // Tìm vị trí đầu tiên có phần tử nhỏ hơn nó ở bên phải.
    int left = right, smallest = a.back();
    for (int i = n - 2; i >= 0; --i) {
        if (a[i] > smallest) left = i;
        smallest = min(smallest, a[i]);
    }
    cout << left << ' ' << right << '\n';
}
