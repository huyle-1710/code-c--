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

Node* intersection(const Node* a, const Node* b) {
    Node dummy{0, nullptr};
    Node* tail = &dummy;
    while (a && b) {
        if (a->value < b->value) {
            a = a->next;
        } else if (b->value < a->value) {
            b = b->next;
        } else {
            tail->next = new Node{a->value, nullptr};
            tail = tail->next;
            a = a->next;
            b = b->next;
        }
    }
    return dummy.next;
}

int main() {
    long long n, m;
    Node* a = nullptr;
    Node* b = nullptr;
    if (std::cin >> n && n >= 0 && readList(a, n) &&
        std::cin >> m && m >= 0 && readList(b, m)) {
        Node* result = intersection(a, b);
        printList(result);
        clearList(result);
    }
    clearList(a);
    clearList(b);
}
