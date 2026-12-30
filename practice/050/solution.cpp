#include <algorithm>
#include <iostream>

int main() {
    int n, value;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n < 2) {
        std::cout << "NONE\n";
        return 0;
    }
    if (!(std::cin >> value)) return 0;
    long long maxEnd = value, minEnd = value;
    long long maxLeft = value, minLeft = value;
    long long leftMinusRight = 0, rightMinusLeft = 0, answer = 0;

    for (int i = 1; i < n; ++i) {
        if (!(std::cin >> value)) return 0;
        const long long x = value;
        // Bắt đầu đoạn phải tại i hoặc nối dài đoạn phải trước đó.
        if (i == 1) {
            leftMinusRight = maxLeft - x;
            rightMinusLeft = x - minLeft;
        } else {
            leftMinusRight = std::max(maxLeft, leftMinusRight) - x;
            rightMinusLeft = std::max(-minLeft, rightMinusLeft) + x;
        }
        answer = std::max({answer, leftMinusRight, rightMinusLeft});

        // Chỉ cho phép đoạn trái chứa i sau khi đã xét đoạn phải kết thúc tại i.
        maxEnd = std::max(x, maxEnd + x);
        minEnd = std::min(x, minEnd + x);
        maxLeft = std::max(maxLeft, maxEnd);
        minLeft = std::min(minLeft, minEnd);
    }
    std::cout << answer << '\n';
}
