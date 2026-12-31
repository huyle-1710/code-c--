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
    std::vector<int> order;
    while (!queue.empty()) {
        const Node* node = queue.front();
        queue.pop_front();
        order.push_back(node->value);
        // Xếp con phải trước để sau khi đảo, con trái đứng trước.
        if (node->right) queue.push_back(node->right);
        if (node->left) queue.push_back(node->left);
    }
    for (auto it = order.rbegin(); it != order.rend(); ++it) {
        if (it != order.rbegin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n';
}
