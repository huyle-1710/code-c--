#include <iostream>
#include <vector>

using namespace std;

struct Node {
    size_t child[2] = {0, 0};
    bool seen = false;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, cols;
    if (!(cin >> rows >> cols) || rows < 0 || cols < 0) return 0;
    vector<Node> trie(1);
    bool printed = false;
    for (int i = 0; i < rows; ++i) {
        size_t node = 0;
        for (int j = 0; j < cols; ++j) {
            char digit;
            if (!(cin >> digit) || (digit != '0' && digit != '1')) return 0;
            int bit = digit - '0';
            // Chỉ số 0 là gốc, không thể là con của nút nào.
            if (trie[node].child[bit] == 0) {
                trie[node].child[bit] = trie.size();
                trie.emplace_back();
            }
            node = trie[node].child[bit];
        }
        if (trie[node].seen) {
            if (printed) cout << ' ';
            cout << i + 1;
            printed = true;
        }
        trie[node].seen = true;
    }
    if (!printed) cout << "NONE";
    cout << '\n';
}
