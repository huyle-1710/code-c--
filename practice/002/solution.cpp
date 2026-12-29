#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    int soLuongKhong = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(cin >> x) || (x != 0 && x != 1)) return 1;
        if (x == 0) ++soLuongKhong;
    }
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << ' ';
        cout << (i < soLuongKhong ? 0 : 1);
    }
    cout << '\n';
}
