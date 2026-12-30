#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    if (n < 2 || n % 2 != 0) {
        cout << "INVALID\n";
        return 0;
    }

    vector<int> a(n);
    unsigned int diff = 0;
    for (int& x : a) {
        if (!(cin >> x)) return 1;
        diff ^= static_cast<unsigned int>(x);
    }
    if (diff == 0) {
        cout << "INVALID\n";
        return 0;
    }

    // Tách bit 1 thấp nhất bằng số không dấu để tránh tràn khi đổi dấu.
    const unsigned int mask = diff & (0u - diff);
    int first = 0, second = 0;
    for (int x : a) {
        if ((static_cast<unsigned int>(x) & mask) != 0) first ^= x;
        else second ^= x;
    }
    if (first > second) swap(first, second);
    cout << first << ' ' << second << '\n';
}
