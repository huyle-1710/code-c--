#include <cstdlib>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    if (n <= 0) {
        cout << "NONE\n";
        return 0;
    }

    const long long count = 1LL * n * n;
    vector<pair<int, int>> pos(count + 1, {-1, -1});
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            long long x;
            if (!(cin >> x) || x < 1 || x > count || pos[x].first != -1) {
                cout << "INVALID\n";
                return 0;
            }
            pos[x] = {i, j};
        }
    }

    long long start = 1, bestStart = 1, bestLength = 1;
    for (long long x = 2; x <= count; ++x) {
        auto [r, c] = pos[x - 1];
        auto [i, j] = pos[x];
        if (abs(r - i) + abs(c - j) != 1) start = x;
        if (x - start + 1 > bestLength) {
            bestLength = x - start + 1;
            bestStart = start;
        }
    }
    for (long long k = 0; k < bestLength; ++k) {
        if (k) cout << ' ';
        cout << bestStart + k;
    }
    cout << '\n';
}
