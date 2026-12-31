#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    long long value;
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

    auto childSum = [](const Node& node) {
        return (node.left ? node.left->value : 0LL)
             + (node.right ? node.right->value : 0LL);
    };

    // Các nút được lưu theo tiền tự nên khi đi ngược, con luôn có trước cha.
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it)
        it->value += childSum(*it);

    // Khi đi xuôi, hai con vẫn giữ tổng của toàn bộ cây con tương ứng.
    for (Node& node : nodes) node.value = childSum(node);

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
        stack.push_back(node->right);
        stack.push_back(node->left);
    }
    std::cout << '\n';
}
