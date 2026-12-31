#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    long long best = 0;
    Node* next = nullptr;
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
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it) {
        // Chỉ so sánh những nhánh tồn tại, kể cả khi tổng của chúng âm.
        it->next = it->left;
        if (it->right && (!it->next || it->right->best > it->next->best))
            it->next = it->right;
        it->best = it->value;
        if (it->next) it->best += it->next->best;
    }

    std::cout << root->best << '\n';
    for (const Node* p = root; p; p = p->next)
        std::cout << p->value << (p->next ? ' ' : '\n');
}
