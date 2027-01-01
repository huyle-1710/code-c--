#include <iostream>

struct Node {
    long long value;
    Node* next;
};

void deleteList(Node*& head) {
    while (head) {
        Node* old = head;
        head = head->next;
        delete old;
    }
}

void insertSorted(Node*& head, Node* item) {
    // link trỏ tới biến con trỏ cần thay đổi, có thể là chính head.
    Node** link = &head;
    while (*link && (*link)->value < item->value) {
        link = &(*link)->next;
    }
    item->next = *link;
    *link = item;
}

void printList(const Node* head) {
    if (!head) std::cout << "EMPTY";
    for (const Node* p = head; p; p = p->next) {
        if (p != head) std::cout << ' ';
        std::cout << p->value;
    }
    std::cout << '\n';
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;

    Node* head = nullptr;
    Node** tail = &head;
    for (long long i = 0; i < n; ++i) {
        long long value;
        if (!(std::cin >> value)) {
            deleteList(head);
            return 0;
        }
        *tail = new Node{value, nullptr};
        tail = &(*tail)->next;
    }

    long long x;
    if (std::cin >> x) {
        Node* item = new Node{x, nullptr};
        insertSorted(head, item);
        printList(head);
    }
    deleteList(head);
}
