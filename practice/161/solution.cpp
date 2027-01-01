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

Node* reverseList(Node* head) {
    Node* previous = nullptr;
    while (head) {
        Node* next = head->next;
        head->next = previous;
        previous = head;
        head = next;
    }
    return previous;
}

bool isPalindrome(Node* head) {
    if (!head || !head->next) return true;
    Node* middle = head;
    Node* fast = head->next;
    while (fast && fast->next) {
        middle = middle->next;
        fast = fast->next->next;
    }

    Node* reversed = reverseList(middle->next);
    Node* left = head;
    bool equal = true;
    for (Node* right = reversed; right; right = right->next) {
        if (left->value != right->value) {
            equal = false;
            break;
        }
        left = left->next;
    }
    // Khôi phục cả khi gặp cặp không bằng nhau.
    middle->next = reverseList(reversed);
    return equal;
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;
    Node* head = nullptr;
    if (readList(head, n)) {
        std::cout << (isPalindrome(head) ? "YES" : "NO") << '\n';
    }
    clearList(head);
}
