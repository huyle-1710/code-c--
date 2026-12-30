#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;

    std::unordered_map<long long, int> count;
    std::vector<long long> order;
    for (int i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return 0;
        int& frequency = count[x];
        if (frequency == 0) order.push_back(x);
        ++frequency;
    }

    bool first = true;
    for (long long x : order) {
        for (int copies = count.at(x); copies > 0; --copies) {
            if (!first) std::cout << ' ';
            std::cout << x;
            first = false;
        }
    }
    std::cout << '\n';
}
