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

bool readList(Node*& head) {
    long long n;
    if (!(std::cin >> n) || n < 0) return false;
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

void appendFront(Node*& tail, Node*& source) {
    tail->next = source;
    source = source->next;
    tail = tail->next;
}

Node* sortedMerge(Node* a, Node* b) {
    Node dummy{0, nullptr};
    Node* tail = &dummy;
    while (a && b) {
        if (a->value <= b->value) appendFront(tail, a);
        else appendFront(tail, b);
    }
    tail->next = a ? a : b;
    return dummy.next;
}

int main() {
    Node* a = nullptr;
    Node* b = nullptr;
    if (!readList(a) || !readList(b)) {
        clearList(a);
        clearList(b);
        return 0;
    }
    Node* result = sortedMerge(a, b);
    printList(result);
    clearList(result);
}
