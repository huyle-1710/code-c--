#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>

// Lưu chữ số hàng đơn vị ở đầu chuỗi để cộng từ trái sang phải.
void add(std::string& total, const std::string& amount) {
    if (total.size() < amount.size()) total.resize(amount.size(), '0');
    int carry = 0;
    for (std::size_t i = 0; i < total.size(); ++i) {
        int digit = total[i] - '0' + carry;
        if (i < amount.size()) digit += amount[i] - '0';
        total[i] = static_cast<char>('0' + digit % 10);
        carry = digit / 10;
    }
    if (carry) total.push_back('1');
}

int main() {
    int n;
    long long target;
    if (!(std::cin >> n >> target) || n < 0) return 0;
    std::unordered_map<long long, std::string> ways{{0, "1"}};
    for (int i = 0; i < n; ++i) {
        int x;
        if (!(std::cin >> x)) return 0;
        auto next = ways;  // Bỏ qua x.
        for (const auto& [sum, count] : ways) {
            add(next[sum + x], count);
            add(next[sum - x], count);
        }
        ways.swap(next);
    }
    auto it = ways.find(target);
    if (it == ways.end()) {
        std::cout << "0\n";
    } else {
        auto& result = it->second;
        std::reverse(result.begin(), result.end());
        std::cout << result << '\n';
    }
}
