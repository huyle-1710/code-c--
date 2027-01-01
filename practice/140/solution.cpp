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

    deleteList(head);
    std::cout << (head == nullptr ? "NULL" : "NOT EMPTY") << '\n';
}
