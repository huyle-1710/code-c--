#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k) || n < 0 || k < 0) return 1;
    if (k > n) {
        cout << "NONE\n";
        return 0;
    }
    if (k == 0) {
        cout << "[]\n";
        return 0;
    }

    vector<int> a(n), previous(n, -1);
    map<int, int> last;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        auto [it, inserted] = last.emplace(a[i], i);
        if (!inserted) {
            previous[i] = it->second;
            it->second = i;
        }
    }

    // Quay lui bằng các chỉ số đã chọn, không dùng ngăn xếp đệ quy.
    vector<int> chosen;
    int next = 0;
    while (true) {
        const int depth = static_cast<int>(chosen.size());
        if (depth == k) {
            for (int j = 0; j < k; ++j) {
                if (j) cout << ' ';
                cout << a[chosen[j]];
            }
            cout << '\n';
        } else {
            const int first = chosen.empty() ? 0 : chosen.back() + 1;
            const int limit = n - (k - depth);
            // Mỗi giá trị chỉ được chọn ở lần xuất hiện đầu tiên trong [first, limit].
            while (next <= limit && previous[next] >= first) ++next;
            if (next <= limit) {
                chosen.push_back(next);
                ++next;
                continue;
            }
        }
        if (chosen.empty()) break;
        next = chosen.back() + 1;
        chosen.pop_back();
    }
}
