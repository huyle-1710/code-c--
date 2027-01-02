#include <iostream>
#include <set>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    if (!(cin >> m >> n)) return 0;
    set<long long> common;
    for (int i = 0; i < m && n > 0; ++i) {
        set<long long> next;
        for (int j = 0; j < n; ++j) {
            long long x;
            if (!(cin >> x)) return 0;
            if (i == 0 || common.count(x)) next.insert(x);
        }
        common.swap(next);
        if (common.empty()) break;
    }

    if (common.empty()) cout << "NONE";
    for (auto it = common.begin(); it != common.end(); ++it) {
        if (it != common.begin()) cout << ' ';
        cout << *it;
    }
    cout << '\n';
}
