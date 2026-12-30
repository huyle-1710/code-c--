#include <iostream>
#include <vector>
using namespace std;

// n phần tử thuộc [1, n-1]. Xem mỗi chỉ số i như một đỉnh trỏ đến a[i].
int main() {
    int n;
    if (!(cin >> n) || n < 2) return 1;
    vector<int> a(n);
    for (int& x : a)
        if (!(cin >> x) || x < 1 || x >= n) return 1;

    int cham = 0, nhanh = 0;
    do {
        cham = a[cham];
        nhanh = a[a[nhanh]];
    } while (cham != nhanh);

    // Đỉnh đầu chu trình có hai cạnh đi vào từ hai chỉ số khác nhau.
    cham = 0;
    while (cham != nhanh) {
        cham = a[cham];
        nhanh = a[nhanh];
    }
    cout << cham << '\n';
}
