#include <utility>
#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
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
    std::vector<std::pair<const Node*, std::size_t>> stack{{root, 0}};
    std::vector<int> path;
    while (!stack.empty()) {
        auto [node, depth] = stack.back();
        stack.pop_back();
        // Chỉ giữ lại các tổ tiên chung khi chuyển sang nhánh kế tiếp.
        path.resize(depth);
        path.push_back(node->value);
        if (!node->left && !node->right) {
            for (std::size_t i = 0; i < path.size(); ++i) {
                if (i) std::cout << ' ';
                std::cout << path[i];
            }
            std::cout << '\n';
        }
        if (node->right) stack.emplace_back(node->right, depth + 1);
        if (node->left) stack.emplace_back(node->left, depth + 1);
    }
}
