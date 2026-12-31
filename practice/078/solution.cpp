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

    std::deque<const Node*> queue;
    if (root) queue.push_back(root);
    bool leftToRight = true;
    bool first = true;
    while (!queue.empty()) {
        const auto width = queue.size();
        // Chỉ đổi chiều in, giữ nguyên thứ tự trong hàng đợi.
        for (std::size_t i = 0; i < width; ++i) {
            const auto index = leftToRight ? i : width - 1 - i;
            if (!first) std::cout << ' ';
            std::cout << queue[index]->value;
            first = false;
        }
        for (std::size_t i = 0; i < width; ++i) {
            const Node* node = queue.front();
            queue.pop_front();
            if (node->left) queue.push_back(node->left);
            if (node->right) queue.push_back(node->right);
        }
        leftToRight = !leftToRight;
    }
    std::cout << '\n';
}
