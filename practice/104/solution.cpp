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

    std::deque<const Node*> queue{root};
    while (!queue.empty()) {
        const auto width = queue.size();
        std::cout << queue.front()->value;
        if (width > 1) std::cout << ' ' << queue.back()->value;
        std::cout << '\n';

        // Chỉ lấy các nút của tầng hiện tại, giữ con của chúng cho lượt sau.
        for (std::size_t i = 0; i < width; ++i) {
            const Node* node = queue.front();
            queue.pop_front();
            if (node->left) queue.push_back(node->left);
            if (node->right) queue.push_back(node->right);
        }
    }
}
