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

    vector<int> dp(static_cast<size_t>(n) + 1);
    int best = 0;
    for (int i = 0; i < m; ++i) {
        int diagonal = 0;
        for (size_t j = 1; j < dp.size(); ++j) {
            char bit;
            if (!(cin >> bit)) return 0;
            int above = dp[j];
            dp[j] = bit == '1' ? 1 + min({above, dp[j - 1], diagonal}) : 0;
            best = max(best, dp[j]);
            diagonal = above;
        }
    }
    cout << best << '\n';
}
