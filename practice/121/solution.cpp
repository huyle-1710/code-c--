#include <cstddef>
#include <iostream>
#include <map>
#include <string>
#include <string_view>
#include <vector>

struct Node {
    std::ptrdiff_t length;
    std::size_t suffix;
    std::map<char, std::size_t> next;
};

int main() {
    std::string s;
    if (!std::getline(std::cin, s)) return 0;
    if (!s.empty() && s.back() == '\r') s.pop_back();

    // Hai gốc đại diện cho tâm lẻ và chuỗi rỗng.
    std::vector<Node> tree{{-1, 0, {}}, {0, 0, {}}};
    std::size_t longest = 1;
    for (std::size_t i = 0; i < s.size(); ++i) {
        const char c = s[i];
        auto extendable = [&](std::size_t v) {
            while (tree[v].length >= 0) {
                auto len = static_cast<std::size_t>(tree[v].length);
                if (i > len && s[i - len - 1] == c) break;
                v = tree[v].suffix;
            }
            return v;
        };

        const auto base = extendable(longest);
        auto found = tree[base].next.find(c);
        if (found != tree[base].next.end()) {
            longest = found->second;
            continue;
        }

        const auto length = tree[base].length + 2;
        std::size_t suffix = 1;
        if (length > 1) {
            auto shorter = extendable(tree[base].suffix);
            suffix = tree[shorter].next.at(c);
        }
        longest = tree.size();
        tree[base].next.emplace(c, longest);
        tree.push_back({length, suffix, {}});

        // Chỉ in khi tạo nút mới, không sao chép chuỗi con.
        auto size = static_cast<std::size_t>(length);
        std::cout << std::string_view(s).substr(i + 1 - size, size) << '\n';
    }
}
