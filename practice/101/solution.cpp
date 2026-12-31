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
    // Dịch gốc sang cột n để không cần chỉ số âm.
    root->column = nodes.size();
    std::vector<std::vector<int>> columns(2 * nodes.size());
    std::deque<Node*> queue{root};
    while (!queue.empty()) {
        Node* node = queue.front();
        queue.pop_front();
        const auto c = node->column;
        columns[c].push_back(node->value);
        if (node->left) {
            node->left->column = c - 1;
            queue.push_back(node->left);
        }
        if (node->right) {
            node->right->column = c + 1;
            queue.push_back(node->right);
        }
    }
    for (const auto& column : columns) {
        for (std::size_t i = 0; i < column.size(); ++i) {
            if (i) std::cout << ' ';
            std::cout << column[i];
        }
        if (!column.empty()) std::cout << '\n';
    }
}
