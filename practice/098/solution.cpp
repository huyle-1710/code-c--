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
    long long x;
    if (!readTree(nodes) || !(std::cin >> x) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (x < 1 || static_cast<unsigned long long>(x) >= nodes.size()) {
        std::cout << "NULL\n";
        return 0;
    }
    if (x == 1) {
        std::cout << "EMPTY\n";
        return 0;
    }
    for (auto p = nodes[x].parent; p != 0; p = nodes[p].parent) {
        std::cout << nodes[p].value << (p == 1 ? '\n' : ' ');
    }
}
