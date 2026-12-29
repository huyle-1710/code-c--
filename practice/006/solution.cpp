#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void print(const vector<int>& a) {
    for (size_t i = 0; i < a.size(); ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
}

int main() {
    int m, n;
    if (!(cin >> m >> n) || m < 0 || n < 0) return 1;
    vector<int> x(m), y(n);
    for (int& v : x) if (!(cin >> v)) return 1;
    for (int& v : y) if (!(cin >> v)) return 1;

    // Truy cập hai mảng như một dãy duy nhất mà không sao chép.
    auto at = [&](size_t i) -> int& {
        return i < x.size() ? x[i] : y[i - x.size()];
    };
    size_t gap = x.size() + y.size();
    const size_t total = gap;
    while (gap > 1) {
        gap = (gap + 1) / 2;
        for (size_t j = gap; j < total; ++j) {
            if (at(j - gap) > at(j)) swap(at(j - gap), at(j));
        }
    }
    print(x);
    print(y);
}
