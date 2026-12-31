#include <charconv>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    std::size_t parent;
};

// Vị trí 0 dành cho cha giả của gốc. Hai con cùng lưu số thứ tự cha.
bool readTree(std::vector<Node>& nodes) {
    std::vector<std::size_t> pending{0};
    while (!pending.empty()) {
        const auto parent = pending.back();
        pending.pop_back();
        std::string token;
        if (!(std::cin >> token)) return false;
        if (token == "#") continue;
        int value;
        const char* end = token.data() + token.size();
        auto parsed = std::from_chars(token.data(), end, value);
        if (parsed.ec != std::errc{} || parsed.ptr != end) return false;
        const auto id = nodes.size();
        nodes.push_back({value, parent});
        pending.push_back(id);
        pending.push_back(id);
    }
    return true;
}

int main() {
    std::vector<Node> nodes{{0, 0}};
    std::string extra;
    long long x, y;
    if (!readTree(nodes) || !(std::cin >> x >> y) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    auto exists = [&](long long id) {
        return id > 0 && static_cast<unsigned long long>(id) < nodes.size();
    };
    if (!exists(x) || !exists(y)) {
        std::cout << -1 << '\n';
        return 0;
    }

    // Mọi hậu duệ có số thứ tự lớn hơn tổ tiên của nó.
    auto a = static_cast<std::size_t>(x);
    auto b = static_cast<std::size_t>(y);
    std::size_t distance = 0;
    while (a != b) {
        if (a > b) a = nodes[a].parent;
        else b = nodes[b].parent;
        ++distance;
    }
    std::cout << distance << '\n';
}
