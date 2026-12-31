#include <charconv>
#include <iostream>
#include <optional>
#include <string>
#include <vector>

using Token = std::optional<int>;
using Tree = std::vector<Token>;

bool readTree(Tree& tree) {
    std::size_t pending = 1;
    while (pending > 0) {
        std::string token;
        if (!(std::cin >> token)) return false;
        --pending;
        if (token == "#") {
            tree.push_back(std::nullopt);
            continue;
        }
        int value;
        const char* end = token.data() + token.size();
        auto result = std::from_chars(token.data(), end, value);
        if (result.ec != std::errc{} || result.ptr != end) return false;
        tree.push_back(value);
        pending += 2;
    }
    return true;
}

bool contains(const Tree& tree, const Tree& pattern) {
    // KMP trên từng giá trị hoặc dấu rỗng, tránh khớp một phần của số.
    std::vector<std::size_t> prefix(pattern.size());
    for (std::size_t i = 1, j = 0; i < pattern.size(); ++i) {
        while (j && pattern[i] != pattern[j]) j = prefix[j - 1];
        if (pattern[i] == pattern[j]) ++j;
        prefix[i] = j;
    }
    std::size_t matched = 0;
    for (const auto& token : tree) {
        while (matched && token != pattern[matched]) matched = prefix[matched - 1];
        if (token == pattern[matched]) ++matched;
        if (matched == pattern.size()) return true;
    }
    return false;
}

int main() {
    Tree tree, pattern;
    std::string extra;
    if (!readTree(tree) || !readTree(pattern) || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::cout << (contains(tree, pattern) ? "YES" : "NO") << '\n';
}
