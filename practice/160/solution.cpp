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

Node* reverseList(Node* head) {
    Node* result = nullptr;
    while (head) {
        Node* next = head->next;
        head->next = result;
        result = head;
        head = next;
    }
    return result;
}

void rearrange(Node* head) {
    if (!head || !head->next) return;

    Node* middle = head;
    Node* fast = head->next;
    while (fast && fast->next) {
        middle = middle->next;
        fast = fast->next->next;
    }
    Node* back = middle->next;
    middle->next = nullptr;
    back = reverseList(back);

    // Nửa trước luôn có ít nhất bằng số nút của nửa sau.
    Node* front = head;
    while (back) {
        Node* nextFront = front->next;
        Node* nextBack = back->next;
        front->next = back;
        back->next = nextFront;
        front = nextFront;
        back = nextBack;
    }
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;
    Node* head = nullptr;
    if (readList(head, n)) {
        rearrange(head);
        printList(head);
    }
    clearList(head);
}
