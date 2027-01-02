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

    vector<int> row(n);
    vector<long long> score(n, -1);
    score[0] = 0;
    long long answer = 0;
    for (int i = 0; i < m; ++i) {
        for (int& x : row)
            if (!(cin >> x)) return 0;

        long long horizontal = -1;
        for (int k = 0; k < n; ++k) {
            int j = i % 2 == 0 ? k : n - 1 - k;
            // Trước khi cập nhật, score[j] là điểm từ hàng trên.
            long long best = max(score[j], horizontal);
            score[j] = (row[j] == -1 || best == -1) ? -1 : best + row[j];
            horizontal = score[j];
            answer = max(answer, score[j]);
        }
    }
    cout << answer << '\n';
}
