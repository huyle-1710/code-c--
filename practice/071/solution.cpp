#include <charconv>
#include <deque>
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

bool sameIterative(const Node* a, const Node* b) {
    std::vector<std::pair<const Node*, const Node*>> stack{{a, b}};
    while (!stack.empty()) {
        auto [x, y] = stack.back();
        stack.pop_back();
        if (!x || !y) {
            if (x != y) return false;
            continue;
        }
        if (x->value != y->value) return false;
        stack.emplace_back(x->right, y->right);
        stack.emplace_back(x->left, y->left);
    }
    return true;
}

bool same(const Node* a, const Node* b, int depth = 0) {
    if (!a || !b) return a == b;
    if (depth == 256) return sameIterative(a, b);
    return a->value == b->value && same(a->left, b->left, depth + 1)
           && same(a->right, b->right, depth + 1);
}

int main() {
    std::deque<Node> nodes;
    Node *a = nullptr, *b = nullptr;
    if (!readTree(a, nodes) || !readTree(b, nodes)) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::cout << (same(a, b) ? "YES" : "NO") << '\n';
}
