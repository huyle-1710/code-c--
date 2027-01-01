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

// Lấy n nút đầu của source và lần lượt đưa lên đầu result.
void reversePrefix(Node*& source, Node*& result, long long n) {
    if (n == 0) return;
    if (n == 1) {
        Node* first = source;
        source = first->next;
        first->next = result;
        result = first;
        return;
    }

    // Hai lời gọi dùng chung con trỏ tới phần chưa xử lý.
    long long half = n / 2;
    reversePrefix(source, result, half);
    reversePrefix(source, result, n - half);
}

Node* reverseList(Node* head, long long n) {
    Node* result = nullptr;
    reversePrefix(head, result, n);
    return result;
}

int main() {
    long long n;
    if (!(std::cin >> n) || n < 0) return 0;
    Node* head = nullptr;
    if (readList(head, n)) {
        head = reverseList(head, n);
        printList(head);
    }
    clearList(head);
}
