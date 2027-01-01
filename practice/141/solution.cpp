#include <optional>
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

std::optional<long long> pop(Node*& head) {
    if (!head) return std::nullopt;
    Node* first = head;
    long long value = first->value;
    head = first->next;
    delete first;
    return value;
}

void printList(const Node* head) {
    if (!head) std::cout << "EMPTY";
    for (const Node* p = head; p; p = p->next) {
        if (p != head) std::cout << ' ';
        std::cout << p->value;
    }
    std::cout << '\n';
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

    auto value = pop(head);
    if (value) std::cout << *value << '\n';
    else std::cout << "EMPTY\n";
    printList(head);
    deleteList(head);
}
