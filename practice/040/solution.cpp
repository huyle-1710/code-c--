#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    // Nếu chỉ một giá trị có số lần xuất hiện lẻ thì n phải lẻ.
    if (n % 2 == 0) {
        cout << "INVALID\n";
        return 0;
    }
    int odd = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        odd ^= x;
    }
    cout << odd << '\n';
}
