#include <array>
#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

// N và các kích thước đều dưới 2^31 nên tổng chi phí dưới 2^124.
// Lưu nhóm chữ số cao trước để so sánh trực tiếp bằng toán tử <.
using Cost = array<long long, 5>;
constexpr long long base = 1000000000;

Cost combine(const Cost& left, const Cost& right, int a, int b, int c) {
    Cost result{};
    result.back() = a;
    for (int factor : {b, c}) {
        long long carry = 0;
        for (int i = 4; i >= 0; --i) {
            long long value = result[i] * factor + carry;
            result[i] = value % base;
            carry = value / base;
        }
    }
    long long carry = 0;
    for (int i = 4; i >= 0; --i) {
        long long value = left[i] + right[i] + result[i] + carry;
        result[i] = value % base;
        carry = value / base;
    }
    return result;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    if (n <= 0) {
        cout << "0\nEMPTY\n";
        return 0;
    }
    vector<int> d(static_cast<size_t>(n) + 1);
    for (int& x : d) {
        if (!(cin >> x) || x <= 0) {
            cout << "INVALID\n";
            return 0;
        }
    }

    vector<vector<Cost>> dp(n, vector<Cost>(n, Cost{}));
    vector<vector<int>> split(n, vector<int>(n));
    for (int gap = 1; gap < n; ++gap) {
        for (int i = 0; i < n - gap; ++i) {
            int j = i + gap;
            for (int k = i; k < j; ++k) {
                Cost candidate = combine(dp[i][k], dp[k + 1][j],
                                         d[i], d[k + 1], d[j + 1]);
                if (k == i || candidate < dp[i][j]) {
                    dp[i][j] = candidate;
                    split[i][j] = k;
                }
            }
        }
    }

    const Cost& answer = dp[0][n - 1];
    int first = 0;
    while (first < 4 && answer[first] == 0) ++first;
    cout << answer[first] << setfill('0');
    for (int i = first + 1; i < 5; ++i) cout << setw(9) << answer[i];
    cout << '\n';

    auto print = [&](auto& self, int i, int j) -> void {
        if (i == j) {
            cout << 'A' << i + 1;
            return;
        }
        int k = split[i][j];
        cout << '(';
        self(self, i, k);
        cout << '*';
        self(self, k + 1, j);
        cout << ')';
    };
    print(print, 0, n - 1);
    cout << '\n';
}
