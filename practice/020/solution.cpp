#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long k;
    if (!(cin >> n >> k) || n < 0) return 1;

    vector<int> a(n);
    long long sum = 0;
    int left = 0, best = -1;
    for (int right = 0; right < n; ++right) {
        if (!(cin >> a[right]) || a[right] <= 0) return 1;
        sum += a[right];
        // Chỉ xét đoạn không rỗng, kể cả khi k âm.
        while (left <= right && sum > k) {
            const int length = right - left + 1;
            if (best == -1 || length < best) best = length;
            sum -= a[left++];
        }
    }
    cout << best << '\n';
}
