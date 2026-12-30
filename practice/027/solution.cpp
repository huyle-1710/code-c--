#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> a(n), parent(n, -1);
    // tail[j] là chỉ số kết thúc có giá trị lớn nhất cho độ dài j + 1.
    vector<int> tail;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> a[i])) return 1;
        auto pos = lower_bound(tail.begin(), tail.end(), a[i],
            [&a](int index, int value) { return a[index] > value; });

        if (pos != tail.begin()) parent[i] = *(pos - 1);
        if (pos == tail.end()) tail.push_back(i);
        else *pos = i;
    }

    vector<int> result;
    if (!tail.empty()) {
        for (int i = tail.back(); i != -1; i = parent[i]) {
            result.push_back(a[i]);
        }
        reverse(result.begin(), result.end());
    }
    cout << result.size() << '\n';
    for (size_t i = 0; i < result.size(); ++i) {
        if (i) cout << ' ';
        cout << result[i];
    }
    cout << '\n';
}
