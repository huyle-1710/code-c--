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

Node* splitOffBack(Node* head) {
    if (!head) return nullptr;
    Node* slow = head;
    Node* fast = head->next;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* back = slow->next;
    slow->next = nullptr;
    return back;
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

    Node* back = splitOffBack(head);
    printList(head);
    printList(back);
    clearList(head);
    clearList(back);
}
