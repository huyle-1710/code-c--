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
    int target;
    std::string extra;
    if (!readTree(root, nodes) || !(std::cin >> target) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }

    std::deque<const Node*> queue;
    if (root) queue.push_back(root);
    while (!queue.empty()) {
        // Chỉ xét các nút có sẵn trong hàng đợi khi bắt đầu tầng.
        for (auto remaining = queue.size(); remaining > 0; --remaining) {
            const Node* node = queue.front();
            queue.pop_front();
            if (node->value == target) {
                if (remaining > 1) std::cout << queue.front()->value << '\n';
                else std::cout << "NONE\n";
                return 0;
            }
            if (node->left) queue.push_back(node->left);
            if (node->right) queue.push_back(node->right);
        }
    }
    std::cout << "NONE\n";
}
