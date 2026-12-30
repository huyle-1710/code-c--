#include <algorithm>
#include <array>
#include <iostream>
#include <string>

// Nhân từng chữ số vì tích của ba số 32 bit có thể vượt 64 bit.
void printProduct(long long pairProduct, long long factor) {
    if (factor == 0 || pairProduct == 0) {
        std::cout << "0\n";
        return;
    }
    if ((pairProduct < 0) != (factor < 0)) std::cout << '-';
    if (pairProduct < 0) pairProduct = -pairProduct;
    if (factor < 0) factor = -factor;
    std::string digits = std::to_string(pairProduct);
    long long carry = 0;
    for (auto it = digits.rbegin(); it != digits.rend(); ++it) {
        const long long value = (*it - '0') * factor + carry;
        *it = static_cast<char>('0' + value % 10);
        carry = value / 10;
    }
    if (carry) std::cout << carry;
    std::cout << digits << '\n';
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 3) {
        std::cout << "NONE\n";
        return 0;
    }
    std::array<int, 3> low{};
    for (int& x : low)
        if (!(std::cin >> x)) return 0;
    std::sort(low.begin(), low.end());
    int high = low[2], secondHigh = low[1];
    for (int i = 3; i < n; ++i) {
        int x;
        if (!(std::cin >> x)) return 0;
        if (x > secondHigh) {
            secondHigh = std::min(high, x);
            high = std::max(high, x);
        }
        if (x < low[2]) {
            low[2] = x;
            std::sort(low.begin(), low.end());
        }
    }
    long long pairProduct = 1LL * low[1] * low[2];
    if (low[0] < 0)
        pairProduct = std::max(pairProduct, 1LL * high * secondHigh);
    printProduct(pairProduct, low[0]);
}
