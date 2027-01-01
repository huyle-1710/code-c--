#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    std::map<std::string, std::size_t> groupId;
    std::vector<std::vector<std::string>> groups;
    std::string word;
    while (std::cin >> word) {
        std::string key = word;
        std::sort(key.begin(), key.end());
        // Gán chỉ số theo lần xuất hiện đầu tiên của mỗi nhóm.
        auto [it, inserted] = groupId.emplace(key, groups.size());
        if (inserted) groups.emplace_back();
        groups[it->second].push_back(word);
    }

    for (const auto& group : groups) {
        for (std::size_t i = 0; i < group.size(); ++i) {
            if (i) std::cout << ' ';
            std::cout << group[i];
        }
        std::cout << '\n';
    }
}
