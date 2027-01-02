#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>

using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n <= 0) {
        cout << -1 << '\n';
        return 0;
    }
    vector<vector<int>> cost(n, vector<int>(n));
    vector<vector<int>> choices(n);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!(cin >> cost[i][j])) return 0;
            if (i != j && cost[i][j] >= 0) choices[i].push_back(j);
        }
        sort(choices[i].begin(), choices[i].end(), [&](int a, int b) {
            return cost[i][a] < cost[i][b];
        });
    }
    if (n == 1) {
        cout << "0\n0 0\n";
        return 0;
    }

    long long lower = 0;
    vector<int> cheapest(n);
    for (int i = 0; i < n; ++i) {
        if (choices[i].empty()) {
            cout << -1 << '\n';
            return 0;
        }
        cheapest[i] = cost[i][choices[i].front()];
        lower += cheapest[i];
    }

    vector<bool> used(n);
    vector<int> path{0}, tour;
    used[0] = true;
    long long best = numeric_limits<long long>::max();
    // bound gồm chi phí đã đi và cận dưới cho các cạnh chưa chọn.
    auto search = [&](auto& self, int u, long long bound) -> void {
        if (bound >= best) return;
        if (path.size() == cost.size()) {
            if (cost[u][0] < 0) return;
            long long total = bound - cheapest[u] + cost[u][0];
            if (total < best) {
                best = total;
                tour = path;
                tour.push_back(0);
            }
            return;
        }
        for (int v : choices[u]) {
            long long next = bound - cheapest[u] + cost[u][v];
            if (next >= best) break;
            if (used[v]) continue;
            used[v] = true;
            path.push_back(v);
            self(self, v, next);
            path.pop_back();
            used[v] = false;
        }
    };
    search(search, 0, lower);
    if (tour.empty()) {
        cout << -1 << '\n';
        return 0;
    }
    cout << best << '\n';
    for (size_t i = 0; i < tour.size(); ++i) {
        if (i) cout << ' ';
        cout << tour[i];
    }
    cout << '\n';
}
