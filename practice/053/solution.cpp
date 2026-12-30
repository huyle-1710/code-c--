#include <iostream>
#include <queue>
#include <unordered_map>

int main() {
    int n, k;
    if (!(std::cin >> n >> k)) return 0;
    if (k <= 0 || k > n) {
        std::cout << "NONE\n";
        return 0;
    }

    std::queue<long long> window;
    std::unordered_map<long long, int> frequency;
    for (int i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return 0;
        if (i >= k) {
            auto it = frequency.find(window.front());
            if (--it->second == 0) frequency.erase(it);
            window.pop();
        }
        window.push(x);
        ++frequency[x];
        if (i >= k - 1) {
            if (i >= k) std::cout << ' ';
            std::cout << frequency.size();
        }
    }
    std::cout << '\n';
}
