#include <iostream>
#include <string>
#include <string_view>

bool validIPv4(std::string_view address) {
    std::size_t pos = 0;
    for (int part = 0; part < 4; ++part) {
        if (part > 0) {
            if (pos == address.size() || address[pos] != '.') return false;
            ++pos;
        }
        const auto start = pos;
        int value = 0;
        while (pos < address.size() && address[pos] >= '0' && address[pos] <= '9') {
            // Kiểm tra độ dài trước khi nhân để tránh tràn số.
            if (pos - start == 3) return false;
            value = value * 10 + (address[pos] - '0');
            ++pos;
        }
        if (pos == start || value > 255) return false;
        if (pos - start > 1 && address[start] == '0') return false;
    }
    return pos == address.size();
}

int main() {
    std::string address;
    if (!std::getline(std::cin, address)) return 0;
    if (!address.empty() && address.back() == '\r') address.pop_back();
    std::cout << (validIPv4(address) ? "YES" : "NO") << '\n';
}
