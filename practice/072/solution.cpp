#include <algorithm>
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

std::size_t heightIterative(const Node* root) {
    if (!root) return 0;
    std::deque<const Node*> queue{root};
    std::size_t levels = 0;
    while (!queue.empty()) {
        for (auto remaining = queue.size(); remaining > 0; --remaining) {
            auto node = queue.front();
            queue.pop_front();
            if (node->left) queue.push_back(node->left);
            if (node->right) queue.push_back(node->right);
        }
        ++levels;
    }
    return levels;
}

std::size_t height(const Node* root, int depth = 0) {
    if (!root) return 0;
    if (depth == 256) return heightIterative(root);
    return 1 + std::max(height(root->left, depth + 1),
                        height(root->right, depth + 1));
}

int main() {
    std::deque<Node> nodes;
    Node* root = nullptr;
    if (!readTree(root, nodes)) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::cout << height(root) << '\n';
}
