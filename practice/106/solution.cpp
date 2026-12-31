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

    // Lưu các nút bằng 0 trên đường đang duyệt, từ gần gốc đến gần lá.
    std::deque<Node*> zeros;
    std::vector<std::pair<Node*, bool>> stack{{root, false}};
    while (!stack.empty()) {
        auto [node, leaving] = stack.back();
        stack.pop_back();
        if (leaving) {
            if (node->value == 0) zeros.pop_back();
            continue;
        }
        if (node->value != 0 && !zeros.empty()) {
            std::swap(node->value, zeros.front()->value);
            zeros.pop_front();
        }
        if (node->value == 0) zeros.push_back(node);
        stack.emplace_back(node, true);
        if (node->right) stack.emplace_back(node->right, false);
        if (node->left) stack.emplace_back(node->left, false);
    }

    std::vector<const Node*> output{root};
    bool first = true;
    while (!output.empty()) {
        const Node* node = output.back();
        output.pop_back();
        if (!first) std::cout << ' ';
        first = false;
        if (!node) {
            std::cout << '#';
            continue;
        }
        std::cout << node->value;
        // Đưa nhánh phải vào trước để lấy nhánh trái ra trước.
        output.push_back(node->right);
        output.push_back(node->left);
    }
    std::cout << '\n';
}
