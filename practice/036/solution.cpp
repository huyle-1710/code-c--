#include <iostream>
#include <vector>
using namespace std;

// Lưu chữ số hàng đơn vị trước để truyền số nhớ từ thấp lên cao.
void multiply(vector<int>& digits, long long factor) {
    if (factor == 1) return;
    long long carry = 0;
    for (int& digit : digits) {
        const long long value = digit * factor + carry;
        digit = static_cast<int>(value % 10);
        carry = value / 10;
    }
    while (carry > 0) {
        digits.push_back(static_cast<int>(carry % 10));
        carry /= 10;
    }
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    if (n == 0) {
        cout << "NONE\n";
        return 0;
    }

    vector<int> a(n);
    int negatives = 0, nonzero = 0, closest = -1;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        if (a[i] != 0) ++nonzero;
        if (a[i] < 0) {
            ++negatives;
            if (closest == -1 || a[i] > a[closest]) closest = i;
        }
    }
    if (n == 1) {
        cout << a[0] << '\n';
        return 0;
    }
    if (nonzero == 0 || (nonzero == 1 && negatives == 1)) {
        cout << "0\n";
        return 0;
    }

    const int skip = negatives % 2 == 1 ? closest : -1;
    vector<int> digits{1};
    for (int i = 0; i < n; ++i) {
        if (i == skip || a[i] == 0) continue;
        const long long x = a[i];
        multiply(digits, x < 0 ? -x : x);
    }
    for (auto it = digits.rbegin(); it != digits.rend(); ++it) cout << *it;
    cout << '\n';
}
