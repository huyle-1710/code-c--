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
    int x;
    std::string extra;
    if (!readTree(root, nodes) || !(std::cin >> x) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }

    struct Entry {
        const Node* node;
        const Node* parent;
    };
    std::vector<Entry> level;
    if (root) level.push_back({root, nullptr});
    while (!level.empty()) {
        for (const auto& target : level) {
            if (target.node->value != x) continue;
            bool first = true;
            for (const auto& entry : level) {
                if (entry.parent == target.parent) continue;
                if (!first) std::cout << ' ';
                std::cout << entry.node->value;
                first = false;
            }
            if (first) std::cout << "NONE";
            std::cout << '\n';
            return 0;
        }
        std::vector<Entry> next;
        for (const auto& entry : level) {
            const Node* node = entry.node;
            if (node->left) next.push_back({node->left, node});
            if (node->right) next.push_back({node->right, node});
        }
        level.swap(next);
    }
    std::cout << "NONE\n";
}
