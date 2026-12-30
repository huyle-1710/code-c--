#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x) || x <= 0) return 0;

    bool found = false;
    for (int j = 1; j < n - 1; ++j) {
        const long long square = 1LL * a[j] * a[j];
        int left = j - 1, right = j + 1;
        while (left >= 0 && right < n) {
            const long long product = 1LL * a[left] * a[right];
            if (product < square) {
                ++right;
            } else if (product > square) {
                --left;
            } else {
                // Công bội phải là số nguyên.
                if (a[j] % a[left] == 0) {
                    std::cout << a[left] << ' ' << a[j] << ' ' << a[right] << '\n';
                    found = true;
                }
                --left;
                ++right;
            }
        }
    }
    if (!found) std::cout << "NONE\n";
}
