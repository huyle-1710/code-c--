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

Node* reverseGroups(Node* head, long long k) {
    if (k <= 1) return head;
    Node dummy{0, nullptr};
    Node* tail = &dummy;
    while (head) {
        Node* first = head;
        Node* reversed = nullptr;
        for (long long i = 0; head && i < k; ++i) {
            Node* next = head->next;
            head->next = reversed;
            reversed = head;
            head = next;
        }
        tail->next = reversed;
        // Nút đầu cũ trở thành nút cuối của nhóm vừa đảo.
        tail = first;
    }
    return dummy.next;
}

int main() {
    long long n, k;
    if (!(std::cin >> n >> k) || n < 0) return 0;
    Node* head = nullptr;
    if (readList(head, n)) {
        head = reverseGroups(head, k);
        printList(head);
    }
    clearList(head);
}
