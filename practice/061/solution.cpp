#include <iostream>
#include <random>
#include <unordered_map>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "NONE\n";
        return 0;
    }
    std::unordered_map<long long, std::vector<int>> positions;
    for (int i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return 0;
        positions[x].push_back(i);
    }

    auto best = positions.begin();
    for (auto it = positions.begin(); it != positions.end(); ++it) {
        const auto& indices = it->second;
        const auto& current = best->second;
        // Khi cùng tần suất, ưu tiên giá trị có chỉ số đầu nhỏ hơn.
        if (indices.size() > current.size() ||
            (indices.size() == current.size() && indices.front() < current.front())) {
            best = it;
        }
    }

    const auto& indices = best->second;
    std::random_device rng;
    std::uniform_int_distribution<std::size_t> pick(0, indices.size() - 1);
    std::cout << indices[pick(rng)] << '\n';
}
