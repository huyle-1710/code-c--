#include <array>
#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    if (n < 2) {
        std::cout << "NONE\n";
        return 0;
    }
    std::array<int, 10> count{};
    for (int i = 0; i < n; ++i) {
        int digit;
        if (!(std::cin >> digit) || digit < 0 || digit > 9) {
            std::cout << "NONE\n";
            return 0;
        }
        ++count[digit];
    }

    // Dùng chuỗi để giữ đủ mọi chữ số, kể cả khi số rất dài.
    std::array<std::string, 2> result;
    int turn = 0;
    for (int digit = 9; digit >= 0; --digit) {
        for (int i = 0; i < count[digit]; ++i) {
            result[turn].push_back(static_cast<char>('0' + digit));
            turn = 1 - turn;
        }
    }
    std::cout << result[0] << ' ' << result[1] << '\n';
}
