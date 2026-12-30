#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    long long twoBack = 0, previous = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(cin >> x)) return 1;
        // Chọn x thì phải bỏ phần tử ngay trước nó.
        const long long current = max(previous, twoBack + x);
        twoBack = previous;
        previous = current;
    }
    cout << previous << '\n';
}
