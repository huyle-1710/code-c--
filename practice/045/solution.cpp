#include <iostream>
#include <vector>

void generate(int remaining, int minimum, std::vector<int>& parts) {
    // Nếu còn ít nhất hai số hạng, số đầu không vượt quá nửa tổng còn lại.
    for (int x = minimum; x <= remaining / 2; ++x) {
        parts.push_back(x);
        generate(remaining - x, x, parts);
        parts.pop_back();
    }
    for (int x : parts) std::cout << x << ' ';
    std::cout << remaining << '\n';
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    if (n <= 0) {
        std::cout << "NONE\n";
        return 0;
    }
    std::vector<int> parts;
    generate(n, 1, parts);
}
