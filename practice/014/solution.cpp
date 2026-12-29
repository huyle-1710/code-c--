#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    int smallest = 0;
    long long best = -1;
    for (int j = 0; j < n; ++j) {
        int x;
        if (!(cin >> x)) return 1;
        if (j == 0 || x < smallest) {
            smallest = x;
        } else if (x > smallest) {
            const long long diff = 1LL * x - smallest;
            if (diff > best) best = diff;
        }
    }
    cout << best << '\n';
}
