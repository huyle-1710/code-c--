#include <charconv>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
};

// Mỗi phần tử trong ngăn xếp là một vị trí cần điền theo thứ tự tiền tự.
bool readTree(Node*& root) {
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
        *slot = new Node{value};
        slots.push_back(&(*slot)->right);
        slots.push_back(&(*slot)->left);
    }
    return true;
}

std::size_t clearIterative(Node*& root) {
    std::vector<std::pair<Node*, bool>> stack{{root, false}};
    std::size_t count = 0;
    while (!stack.empty()) {
        auto [node, ready] = stack.back();
        stack.pop_back();
        if (!node) continue;
        if (ready) {
            delete node;
            ++count;
        } else {
            stack.emplace_back(node, true);
            stack.emplace_back(node->right, false);
            stack.emplace_back(node->left, false);
        }
    }
    root = nullptr;
    return count;
}

std::size_t clearTree(Node*& root, int depth = 0) {
    if (!root) return 0;
    if (depth == 256) return clearIterative(root);
    auto count = clearTree(root->left, depth + 1);
    count += clearTree(root->right, depth + 1);
    delete root;
    root = nullptr;
    return count + 1;
}

int main() {
    Node* root = nullptr;
    const bool valid = readTree(root);
    const auto deleted = clearTree(root);
    if (!valid) std::cout << "INVALID\n";
    else std::cout << deleted << '\n';
}
