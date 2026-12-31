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

    Node* head = nullptr;
    Node* tail = nullptr;
    while (root) {
        if (root->left) {
            // Xoay phải để đưa nút đứng trước lên mà vẫn giữ thứ tự trung tự.
            Node* pivot = root->left;
            root->left = pivot->right;
            pivot->right = root;
            root = pivot;
        } else {
            // Gốc hiện tại là nút đầu tiên trong phần cây còn lại.
            Node* next = root->right;
            root->left = tail;
            if (tail) tail->right = root;
            else head = root;
            tail = root;
            tail->right = nullptr;
            root = next;
        }
    }

    for (Node* p = head; p; p = p->right)
        std::cout << p->value << (p->right ? ' ' : '\n');
    for (Node* p = tail; p; p = p->left)
        std::cout << p->value << (p->left ? ' ' : '\n');
}
