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

    std::vector<std::vector<int>> levels;
    std::vector<const Node*> level;
    if (root) level.push_back(root);
    while (!level.empty()) {
        // Cả tầng phải cùng là lá hoặc cùng có đủ hai con.
        const bool internal = level.front()->left != nullptr;
        std::vector<const Node*> next;
        for (const Node* node : level) {
            if ((node->left != nullptr) != internal ||
                (node->right != nullptr) != internal) {
                std::cout << "INVALID\n";
                return 0;
            }
            if (internal) {
                next.push_back(node->left);
                next.push_back(node->right);
            }
        }

        auto& row = levels.emplace_back();
        std::size_t left = 0, right = level.size();
        while (left < right) {
            row.push_back(level[left++]->value);
            if (left < right) row.push_back(level[--right]->value);
        }
        level.swap(next);
    }

    auto print = [](auto begin, auto end) {
        bool first = true;
        for (auto it = begin; it != end; ++it) {
            for (int x : *it) {
                if (!first) std::cout << ' ';
                std::cout << x;
                first = false;
            }
        }
        std::cout << '\n';
    };
    print(levels.begin(), levels.end());
    print(levels.rbegin(), levels.rend());
}
