#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    std::size_t column = 0;
};

// Mỗi phần tử trong ngăn xếp là một vị trí cần điền theo thứ tự tiền tự.
bool readTree(Node*& root, std::deque<Node>& nodes) {
    std::vector<Node**> slots{&root};
    while (!slots.empty()) {
        Node** slot = slots.back();
        slots.pop_back();
        std::string token;
        if (!(std::cin >> token)) return false;
        if (token == "#") continue;

        int value;
        const char* end = token.data() + token.size();
        auto result = std::from_chars(token.data(), end, value);
        if (result.ec != std::errc{} || result.ptr != end) return false;
        nodes.push_back(Node{value});
        *slot = &nodes.back();
        slots.push_back(&(*slot)->right);
        slots.push_back(&(*slot)->left);
    }
    return true;
}

int main() {
    Node* root = nullptr;
    std::deque<Node> nodes;
    std::string extra;
    if (!readTree(root, nodes) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }

    if (!root) {
        std::cout << "EMPTY\n";
        return 0;
    }
    // Dịch gốc sang cột n để chỉ số luôn dương, kể cả khi cây lệch trái.
    root->column = nodes.size();
    std::vector<long long> sums(2 * nodes.size(), 0);
    auto first = root->column;
    auto last = first;
    for (const Node& node : nodes) {
        const auto c = node.column;
        sums[c] += node.value;
        if (c < first) first = c;
        if (c > last) last = c;
        if (node.left) node.left->column = c - 1;
        if (node.right) node.right->column = c + 1;
    }
    for (auto c = first; c <= last; ++c) {
        std::cout << sums[c] << (c == last ? '\n' : ' ');
    }
}
