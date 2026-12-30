#include <cstdlib>
#include <iostream>
#include <limits>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 2) {
        std::cout << "NONE\n";
        return 0;
    }
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x)) return 0;

    int left = 0, right = n - 1;
    int first = left, second = right;
    long long best = std::numeric_limits<long long>::max();
    while (left < right) {
        const long long sum = 1LL * a[left] + a[right];
        if (std::abs(sum) < best) {
            best = std::abs(sum);
            first = left;
            second = right;
        }
        if (sum == 0) break;
        if (sum < 0) ++left;
        else --right;
    }
    std::cout << a[first] << ' ' << a[second] << '\n';
}
