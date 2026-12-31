#include <algorithm>
#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    std::size_t height = 0;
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

    std::size_t diameter = 0;
    // Nút cha đứng trước mọi hậu duệ trong thứ tự nhập.
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it) {
        const std::size_t left = it->left ? it->left->height : 0;
        const std::size_t right = it->right ? it->right->height : 0;
        it->height = 1 + std::max(left, right);
        diameter = std::max(diameter, left + 1 + right);
    }
    std::cout << diameter << '\n';
}
