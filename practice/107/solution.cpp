#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    Node* replacement = nullptr;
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

    // Duyệt ngược tiền tự để biết gốc mới của hai cây con trước khi xét cha.
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it) {
        if (it->left) it->left = it->left->replacement;
        if (it->right) it->right = it->right->replacement;
        if (it->left && !it->right) it->replacement = it->left;
        else if (it->right && !it->left) it->replacement = it->right;
        else it->replacement = &*it;
    }
    if (root) root = root->replacement;

    std::vector<const Node*> stack{root};
    bool first = true;
    while (!stack.empty()) {
        const Node* node = stack.back();
        stack.pop_back();
        if (!first) std::cout << ' ';
        first = false;
        if (!node) {
            std::cout << '#';
            continue;
        }
        std::cout << node->value;
        // Đưa nhánh phải vào trước để lấy nhánh trái ra trước.
        stack.push_back(node->right);
        stack.push_back(node->left);
    }
    std::cout << '\n';
}
