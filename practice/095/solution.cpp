#include <algorithm>
#include <map>
#include <tuple>
#include <charconv>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

struct Node {
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
    std::size_t id = 0;
};

// Mỗi phần tử trong ngăn xếp là một vị trí cần điền theo thứ tự tiền tự.
bool readTree(Node*& root, std::deque<Node>& nodes) {
    std::vector<Node**> slots{&root};
    while (!slots.empty()) {
        Node** slot = slots.back();
        slots.pop_back();
        std::string token;
        if (!(std::cin >> token)) return false;
        if (token == "#") continue;

        int value;
        const char* end = token.data() + token.size();
        auto result = std::from_chars(token.data(), end, value);
        if (result.ec != std::errc{} || result.ptr != end) return false;
        nodes.push_back(Node{value});
        *slot = &nodes.back();
        slots.push_back(&(*slot)->right);
        slots.push_back(&(*slot)->left);
    }
    return true;
}

int main() {
    Node* a = nullptr;
    Node* b = nullptr;
    std::deque<Node> nodes;
    std::string extra;
    if (!readTree(a, nodes) || !readTree(b, nodes) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }

    using Key = std::tuple<int, std::size_t, std::size_t>;
    std::map<Key, std::size_t> ids;
    auto id = [](const Node* node) -> std::size_t { return node ? node->id : 0; };
    // Đảo thứ tự nhập để hai con đã có mã khi xét cha.
    for (auto it = nodes.rbegin(); it != nodes.rend(); ++it) {
        auto left = id(it->left);
        auto right = id(it->right);
        if (left > right) std::swap(left, right);
        Key key{it->value, left, right};
        auto entry = ids.emplace(key, ids.size() + 1);
        it->id = entry.first->second;
    }
    std::cout << (id(a) == id(b) ? "YES" : "NO") << '\n';
}
