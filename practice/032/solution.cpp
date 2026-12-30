#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long target;
    if (!(cin >> n >> target) || n < 0) return 1;
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;
    sort(a.begin(), a.end());

    for (int i = 0; i < n - 2; ++i) {
        int left = i + 1, right = n - 1;
        while (left < right) {
            const long long sum = 1LL * a[i] + a[left] + a[right];
            if (sum == target) {
                cout << a[i] << ' ' << a[left] << ' ' << a[right] << '\n';
                return 0;
            }
            if (sum < target) ++left;
            else --right;
        }
    }
    cout << "NONE\n";
}
