#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> x(n);
    for (int& bit : x) {
        if (!(cin >> bit) || (bit != 0 && bit != 1)) return 1;
    }

    // Cộng n vào hiệu hai tổng tiền tố để chỉ số luôn thuộc [0, 2n].
    vector<int> first(2ULL * n + 1, -1);
    long long key = n;
    first[key] = 0;
    int best = 0;
    for (int i = 0; i < n; ++i) {
        int y;
        if (!(cin >> y) || (y != 0 && y != 1)) return 1;
        key += x[i] - y;
        if (first[key] == -1) first[key] = i + 1;
        else best = max(best, i + 1 - first[key]);
    }
    cout << best << '\n';
}
