#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int input;
    if (!(cin >> input)) return 0;
    if (input <= 0) {
        cout << "NONE\n";
        return 0;
    }
    const size_t n = input;
    vector<size_t> queen(n);
    vector<bool> column(n), diagonal(2 * n - 1), anti(2 * n - 1);
    bool found = false;

    auto place = [&](auto& self, size_t row) -> void {
        if (row == n) {
            if (found) cout << '\n';
            found = true;
            string line(n, '.');
            for (size_t c : queen) {
                line[c] = 'Q';
                cout << line << '\n';
                line[c] = '.';
            }
            return;
        }
        for (size_t c = 0; c < n; ++c) {
            size_t d = row + (n - 1 - c), a = row + c;
            if (column[c] || diagonal[d] || anti[a]) continue;
            queen[row] = c;
            column[c] = diagonal[d] = anti[a] = true;
            self(self, row + 1);
            column[c] = diagonal[d] = anti[a] = false;
        }
    };
    place(place, 0);
    if (!found) cout << "NONE\n";
}
