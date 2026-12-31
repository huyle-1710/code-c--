#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    unsigned mask = 0;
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
    long long x, y;
    std::string extra;
    if (!readTree(root, nodes) || !(std::cin >> x >> y) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (x < 1 || y < 1 || static_cast<unsigned long long>(x) > nodes.size()
                       || static_cast<unsigned long long>(y) > nodes.size()) {
        std::cout << "NULL\n";
        return 0;
    }

    // Đánh dấu theo số thứ tự tiền tự, kể cả khi hai nút trùng nhau.
    nodes[x - 1].mask |= 1;
    nodes[y - 1].mask |= 2;
    for (std::size_t i = nodes.size(); i > 0; --i) {
        Node& node = nodes[i - 1];
        if (node.left) node.mask |= node.left->mask;
        if (node.right) node.mask |= node.right->mask;
        if (node.mask == 3) {
            std::cout << i << '\n';
            return 0;
        }
    }
}
