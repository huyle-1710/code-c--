#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n;
    long long limit;
    if (!(std::cin >> n >> limit) || n < 0) return 0;
    std::vector<int> a(n);
    for (int& x : a)
        if (!(std::cin >> x)) return 0;
    std::sort(a.begin(), a.end());

    bool found = false;
    for (int i = 0; i < n - 2; ++i) {
        int right = n - 1;
        for (int j = i + 1; j < right; ++j) {
            const long long pairSum = 1LL * a[i] + a[j];
            while (right > j && pairSum + a[right] > limit) --right;
            // Mọi chỉ số từ j + 1 đến right đều thỏa mãn.
            for (int k = j + 1; k <= right; ++k) {
                std::cout << a[i] << ' ' << a[j] << ' ' << a[k] << '\n';
                found = true;
            }
        }
    }
    if (!found) std::cout << "NONE\n";
}
