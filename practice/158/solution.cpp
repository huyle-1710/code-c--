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

Node* mergeDescending(Node* a, Node* b) {
    Node* result = nullptr;
    while (a || b) {
        // source là tham chiếu tới đầu danh sách có giá trị nhỏ hơn.
        Node*& source = (!b || (a && a->value <= b->value)) ? a : b;
        Node* first = source;
        source = first->next;
        first->next = result;
        result = first;
    }
    return result;
}

int main() {
    Node* a = nullptr;
    Node* b = nullptr;
    long long n, m;
    if (!(std::cin >> n) || n < 0 || !readList(a, n) ||
        !(std::cin >> m) || m < 0 || !readList(b, m)) {
        clearList(a);
        clearList(b);
        return 0;
    }
    Node* result = mergeDescending(a, b);
    printList(result);
    clearList(result);
}
