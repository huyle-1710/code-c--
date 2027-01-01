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

void printList(const Node* head) {
    if (!head) std::cout << "EMPTY";
    for (auto p = head; p; p = p->next) {
        if (p != head) std::cout << ' ';
        std::cout << p->value;
    }
    std::cout << '\n';
}

void skipAndDelete(Node*& head, long long keep, long long removeCount) {
    if (removeCount == 0) return;
    // link trỏ tới liên kết dẫn đến nút chưa xử lý đầu tiên.
    Node** link = &head;
    while (*link) {
        for (long long i = 0; i < keep && *link; ++i) {
            link = &(*link)->next;
        }
        for (long long i = 0; i < removeCount && *link; ++i) {
            Node* node = *link;
            *link = node->next;
            delete node;
        }
    }
}

int main() {
    long long length, m, n;
    if (!(std::cin >> length >> m >> n) || length < 0 || m < 0 || n < 0)
        return 0;
    Node* head = nullptr;
    if (readList(head, length)) {
        skipAndDelete(head, m, n);
        printList(head);
    }
    clearList(head);
}
