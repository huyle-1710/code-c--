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

void printList(const Node* head) {
    if (!head) std::cout << "EMPTY";
    for (auto p = head; p; p = p->next) {
        if (p != head) std::cout << ' ';
        std::cout << p->value;
    }
    std::cout << '\n';
}

void removeDuplicates(Node* current) {
    while (current && current->next) {
        Node* next = current->next;
        if (current->value == next->value) {
            current->next = next->next;
            delete next;
            // Giữ nguyên current để kiểm tra tiếp cả nhóm trùng.
        } else {
            current = next;
        }
    }
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;
    Node* head = nullptr;
    Node** tail = &head;
    for (long long i = 0; i < n; ++i) {
        long long x;
        if (!(std::cin >> x)) {
            clearList(head);
            return 0;
        }
        *tail = new Node{x, nullptr};
        tail = &(*tail)->next;
    }

    removeDuplicates(head);
    printList(head);
    clearList(head);
}
