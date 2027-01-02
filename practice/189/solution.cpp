#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    auto invalid = []() {
        cout << "INVALID\n";
        return 0;
    };
    if (n <= 0) return invalid();
    vector<string> ancestor(n, string(n, '0'));
    vector<int> depth(n);
    for (auto& row : ancestor) {
        for (int j = 0; j < n; ++j) {
            if (!(cin >> row[j]) || (row[j] != '0' && row[j] != '1'))
                return invalid();
            if (row[j] == '1') ++depth[j];
        }
    }

    int root = -1;
    vector<int> left(n, -1), right(n, -1);
    for (int v = 0; v < n; ++v) {
        if (ancestor[v][v] == '1') return invalid();
        if (depth[v] == 0) {
            if (root != -1) return invalid();
            root = v;
            continue;
        }
        int parent = -1;
        for (int u = 0; u < n; ++u) {
            if (ancestor[u][v] == '1' && depth[u] == depth[v] - 1) {
                if (parent != -1) return invalid();
                parent = u;
            }
        }
        if (parent == -1) return invalid();

        // Tổ tiên của v phải gồm đúng cha và các tổ tiên của cha.
        for (int u = 0; u < n; ++u) {
            bool expected = u == parent || ancestor[u][parent] == '1';
            if ((ancestor[u][v] == '1') != expected) return invalid();
        }
        if (left[parent] == -1) left[parent] = v;
        else if (right[parent] == -1) right[parent] = v;
        else return invalid();
    }

    if (root == -1) return invalid();
    cout << root << '\n';
    for (int v = 0; v < n; ++v)
        cout << left[v] << ' ' << right[v] << '\n';
}
