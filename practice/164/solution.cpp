#include <iostream>
#include <vector>

struct Node {
    long long value;
    Node* next = nullptr;
};

bool hasCycle(const Node* head) {
    const Node* slow = head;
    const Node* fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

int main() {
    int n, pos;
    if (!(std::cin >> n >> pos) || n < 0 || pos < -1 || pos >= n) return 0;
    // Cấp phát đủ n nút trước khi nối để địa chỉ không thay đổi.
    std::vector<Node> nodes(n);
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> nodes[i].value)) return 0;
        if (i > 0) nodes[i - 1].next = &nodes[i];
    }
    if (pos >= 0) nodes.back().next = &nodes[pos];

    const Node* head = nodes.empty() ? nullptr : &nodes.front();
    std::cout << (hasCycle(head) ? "YES" : "NO") << '\n';
}
