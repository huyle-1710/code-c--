#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

using States = std::vector<std::size_t>;
struct Frame {
    std::map<char, States> choices;
};

// Với mỗi tiền tố dài d, lưu các số i ký tự có thể đã lấy từ a.
Frame expand(std::size_t d, const States& states,
             const std::string& a, const std::string& b) {
    Frame frame;
    auto add = [&](char c, std::size_t i) {
        auto& list = frame.choices[c];
        if (list.empty() || list.back() != i) list.push_back(i);
    };
    for (auto i : states) {
        const auto j = d - i;
        // Thêm i trước i + 1 để từng danh sách luôn tăng.
        if (j < b.size()) add(b[j], i);
        if (i < a.size()) add(a[i], i + 1);
    }
    return frame;
}

int main() {
    std::string a, b;
    if (!std::getline(std::cin, a) || !std::getline(std::cin, b)) {
        std::cout << "INVALID\n";
        return 0;
    }
    if (!a.empty() && a.back() == '\r') a.pop_back();
    if (!b.empty() && b.back() == '\r') b.pop_back();

    std::string prefix;
    std::vector<Frame> stack;
    stack.push_back(expand(0, {0}, a, b));
    while (!stack.empty()) {
        auto& choices = stack.back().choices;
        if (choices.empty()) {
            if (prefix.size() == a.size() + b.size()) std::cout << prefix << '\n';
            stack.pop_back();
            if (!prefix.empty()) prefix.pop_back();
            continue;
        }
        auto it = choices.begin();
        prefix.push_back(it->first);
        auto child = expand(prefix.size(), it->second, a, b);
        choices.erase(it);
        stack.push_back(std::move(child));
    }
}
