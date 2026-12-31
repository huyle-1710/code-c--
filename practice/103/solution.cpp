#include <charconv>
#include <iostream>
#include <string>
#include <vector>

using Group = std::vector<int>;

bool readDiagonals(std::vector<Group>& groups) {
    std::vector<std::size_t> pending{0};
    std::string token;
    while (!pending.empty()) {
        const auto d = pending.back();
        pending.pop_back();
        if (!(std::cin >> token)) return false;
        if (token == "#") continue;

        int value;
        const char* end = token.data() + token.size();
        auto parsed = std::from_chars(token.data(), end, value);
        if (parsed.ec != std::errc{} || parsed.ptr != end) return false;
        if (d == groups.size()) groups.emplace_back();
        groups[d].push_back(value);

        // Ngăn xếp lấy con trái trước, nên đẩy vị trí con phải trước.
        pending.push_back(d);
        pending.push_back(d + 1);
    }
    return !(std::cin >> token);
}

int main() {
    std::vector<Group> groups;
    if (!readDiagonals(groups)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (groups.empty()) {
        std::cout << "EMPTY\n";
        return 0;
    }
    for (const auto& diagonal : groups) {
        for (std::size_t i = 0; i < diagonal.size(); ++i) {
            if (i) std::cout << ' ';
            std::cout << diagonal[i];
        }
        std::cout << '\n';
    }
}
