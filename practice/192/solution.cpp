#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

using namespace std;

// Lưu chữ số hàng đơn vị trước để cộng từ trái sang phải.
void add(string& a, const string& b) {
    a.resize(max(a.size(), b.size()), '0');
    int carry = 0;
    for (size_t i = 0; i < a.size(); ++i) {
        int sum = a[i] - '0' + carry;
        if (i < b.size()) sum += b[i] - '0';
        a[i] = static_cast<char>('0' + sum % 10);
        carry = sum / 10;
    }
    if (carry) a.push_back('1');
}

int main() {
    int m, n;
    long long target;
    if (!(cin >> m >> n >> target)) return 0;
    if (m <= 0 || n <= 0 || target < 0) {
        cout << "0\n";
        return 0;
    }

    using Counts = map<long long, string>;
    vector<Counts> dp(n);
    dp[0][0] = "1";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            long long cost;
            if (!(cin >> cost) || cost < 0) return 0;
            Counts current;
            auto extend = [&](const Counts& from) {
                for (const auto& [total, ways] : from) {
                    if (total > target - cost) break;
                    add(current[total + cost], ways);
                }
            };
            extend(dp[j]);
            if (j > 0) extend(dp[j - 1]);
            dp[j].swap(current);
        }
    }
    const string& result = dp.back()[target];
    if (result.empty()) cout << '0';
    else cout << string(result.rbegin(), result.rend());
    cout << '\n';
}
