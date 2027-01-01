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

// Tách tối đa width nút, để source trỏ đến phần chưa xử lý.
Node* takeRun(Node*& source, std::size_t width) {
    Node* first = source;
    if (!first) return nullptr;
    Node* last = first;
    for (std::size_t i = 1; i < width && last->next; ++i) {
        last = last->next;
    }
    source = last->next;
    last->next = nullptr;
    return first;
}

Node* mergeSort(Node* head) {
    if (!head || !head->next) return head;
    for (std::size_t width = 1; ; width *= 2) {
        Node dummy{0, nullptr};
        Node* tail = &dummy;
        std::size_t groups = 0;
        while (head) {
            Node* a = takeRun(head, width);
            Node* b = takeRun(head, width);
            while (a || b) {
                if (!b || (a && a->value <= b->value)) appendFront(tail, a);
                else appendFront(tail, b);
            }
            ++groups;
        }
        head = dummy.next;
        if (groups == 1) return head;
    }
}

int main() {
    Node* head = nullptr;
    if (readList(head)) {
        head = mergeSort(head);
        printList(head);
    }
    clearList(head);
}
