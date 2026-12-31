#include <iostream>
#include <string>
#include <vector>

struct Frame {
    std::size_t pos;
    std::size_t width;
};

int main() {
    std::string digits, extra;
    if (!(std::cin >> digits) || digits.find_first_not_of("0123456789") != std::string::npos
        || (std::cin >> extra)) {
        std::cout << "INVALID\n";
        return 0;
    }

    const auto n = digits.size();
    auto code = [&](std::size_t i, std::size_t width) {
        if (digits[i] == '0' || width > n - i) return 0;
        int value = digits[i] - '0';
        if (width == 2) value = value * 10 + (digits[i + 1] - '0');
        return value <= 26 ? value : 0;
    };

    std::vector<bool> possible(n + 1);
    possible[n] = true;
    for (auto i = n; i > 0; ) {
        --i;
        possible[i] = (code(i, 1) && possible[i + 1])
                   || (code(i, 2) && possible[i + 2]);
    }
    if (!possible[0]) {
        std::cout << "NONE\n";
        return 0;
    }

    std::vector<Frame> stack{{0, 1}};
    std::string word;
    while (!stack.empty()) {
        const auto i = stack.back().pos;
        if (i == n || stack.back().width > 2) {
            if (i == n) std::cout << word << '\n';
            stack.pop_back();
            if (!word.empty()) word.pop_back();
            continue;
        }
        // Lưu lựa chọn tiếp theo trước khi đi sâu vào nhánh hiện tại.
        const auto width = stack.back().width++;
        const int value = code(i, width);
        if (!value || !possible[i + width]) continue;
        word += static_cast<char>('A' + value - 1);
        stack.push_back({i + width, 1});
    }
}
