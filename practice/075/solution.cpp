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

void visit(const Node* node, bool& first) {
    if (!first) std::cout << ' ';
    std::cout << node->value;
    first = false;
}

void iterative(const Node* root, bool& first) {
    if (!root) return;
    std::vector<const Node*> stack{root};
    while (!stack.empty()) {
        const Node* node = stack.back();
        stack.pop_back();
        visit(node, first);
        if (node->right) stack.push_back(node->right);
        if (node->left) stack.push_back(node->left);
    }
}

void traverse(const Node* root, bool& first, int depth = 0) {
    if (!root) return;
    // Giới hạn độ sâu đệ quy khi cây bị lệch.
    if (depth == 256) {
        iterative(root, first);
        return;
    }
    visit(root, first);
    traverse(root->left, first, depth + 1);
    traverse(root->right, first, depth + 1);
}

int main() {
    Node* root = nullptr;
    std::deque<Node> nodes;
    std::string extra;
    if (!readTree(root, nodes) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    bool first = true;
    traverse(root, first);
    std::cout << '\n';
}
