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

    std::deque<std::pair<const Node*, long long>> queue;
    if (root) queue.emplace_back(root, 0);
    std::deque<int> visible;
    long long leftmost = 0, rightmost = 0;
    while (!queue.empty()) {
        const auto [node, column] = queue.front();
        queue.pop_front();
        // Các cột đã gặp luôn tạo thành một đoạn liên tiếp.
        if (visible.empty() || column > rightmost) {
            visible.push_back(node->value);
            rightmost = column;
        } else if (column < leftmost) {
            visible.push_front(node->value);
            leftmost = column;
        }
        if (node->left) queue.emplace_back(node->left, column - 1);
        if (node->right) queue.emplace_back(node->right, column + 1);
    }
    for (std::size_t i = 0; i < visible.size(); ++i) {
        if (i) std::cout << ' ';
        std::cout << visible[i];
    }
    std::cout << '\n';
}
