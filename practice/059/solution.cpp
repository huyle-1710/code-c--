#include <algorithm>
#include <iostream>
#include <random>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::vector<long long> values(n);
    for (auto& x : values) {
        if (!(std::cin >> x)) {
            std::cout << "INVALID\n";
            return 0;
        }
    }

    std::vector<int> cumulative(n);
    int total = 0;
    for (int& end : cumulative) {
        int p;
        if (!(std::cin >> p) || p < 0 || p > 100 - total) {
            std::cout << "INVALID\n";
            return 0;
        }
        total += p;
        end = total;
    }
    if (total != 100) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::random_device rng;
    const int ticket = std::uniform_int_distribution<int>(1, 100)(rng);
    auto it = std::lower_bound(cumulative.begin(), cumulative.end(), ticket);
    std::cout << values[it - cumulative.begin()] << '\n';
}
