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

    // Với cây con hợp lệ, tổng các hậu duệ bằng giá trị gốc nếu gốc không là lá.
    auto sum = [](const Node* node) -> long long {
        if (!node) return 0;
        if (!node->left && !node->right) return node->value;
        return 2LL * node->value;
    };

    // Đảo thứ tự tiền tự để kiểm tra con trước cha.
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it) {
        if (!it->left && !it->right) continue;
        if (sum(it->left) + sum(it->right) != it->value) {
            std::cout << "NO\n";
            return 0;
        }
    }
    std::cout << "YES\n";
}
