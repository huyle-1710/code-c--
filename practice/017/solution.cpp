#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k) || n < 0 || k < 0) return 1;
    vector<int> values(n);
    for (int& x : values) if (!(cin >> x)) return 1;
    if (k == 0) {
        cout << "[]\n";
        return 0;
    }
    if (values.empty()) {
        cout << "NONE\n";
        return 0;
    }

    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());
    vector<size_t> index(k, 0);
    while (true) {
        for (int i = 0; i < k; ++i) {
            if (i) cout << ' ';
            cout << values[index[i]];
        }
        cout << '\n';

        // Tăng vị trí ngoài cùng bên phải còn có thể tăng.
        int pos = k - 1;
        while (pos >= 0 && index[pos] == values.size() - 1) --pos;
        if (pos < 0) break;
        const size_t next = index[pos] + 1;
        fill(index.begin() + pos, index.end(), next);
    }
}
