#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int m, n;
    if (!(cin >> m >> n)) return 0;
    if (m <= 0 || n <= 0) {
        cout << "0\n";
        return 0;
    }

    vector<long long> dp(n);
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int cost;
            if (!(cin >> cost)) return 0;
            // dp[j] thuộc hàng trên, dp[j - 1] thuộc hàng hiện tại.
            if (i == 0 && j > 0) dp[j] = dp[j - 1];
            else if (j > 0) dp[j] = min(dp[j], dp[j - 1]);
            dp[j] += cost;
        }
    }
    cout << dp.back() << '\n';
}
