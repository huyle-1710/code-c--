#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>

long long magnitude(int x) {
    return std::abs(static_cast<long long>(x));
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x)) return 0;

    int left = 0, right = n - 1, count = 0;
    while (left <= right) {
        const auto largest = std::max(magnitude(a[left]), magnitude(a[right]));
        ++count;
        while (left <= right && magnitude(a[left]) == largest) ++left;
        while (left <= right && magnitude(a[right]) == largest) --right;
    }
    std::cout << count << '\n';
}
