#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        if (i == 0) continue;

        // Vị trí lẻ là đỉnh, vị trí chẵn là đáy.
        const bool peak = i % 2 == 1;
        if ((peak && a[i - 1] > a[i]) || (!peak && a[i - 1] < a[i])) {
            swap(a[i - 1], a[i]);
        }
    }

    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}
