#include <iostream>

struct Node {
    long long value;
    Node* next;
};

void clearList(Node* head) {
    while (head) {
        Node* old = head;
        head = head->next;
        delete old;
    }
}

bool readList(Node*& head, long long n) {
    Node** link = &head;
    for (long long i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) return false;
        *link = new Node{x, nullptr};
        link = &(*link)->next;
    }
    return true;
}

const Node* kthFromEnd(const Node* head, long long k) {
    if (k <= 0) return nullptr;
    const Node* lead = head;
    for (long long i = 0; i < k; ++i) {
        if (!lead) return nullptr;
        lead = lead->next;
    }

    const Node* follow = head;
    while (lead) {
        lead = lead->next;
        follow = follow->next;
    }
    return follow;
}

int main() {
    long long n, k;
    if (!(std::cin >> n >> k) || n < 0) return 0;
    Node* head = nullptr;
    if (readList(head, n)) {
        const Node* result = kthFromEnd(head, k);
        if (result) std::cout << result->value << '\n';
        else std::cout << "NONE\n";
    }
    clearList(head);
}
