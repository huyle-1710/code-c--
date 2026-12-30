#include <iostream>
#include <vector>

void printRange(const std::vector<int>& a, int begin, int end) {
    std::cout << '{';
    for (int i = begin; i < end; ++i) {
        if (i > begin) std::cout << ", ";
        std::cout << a[i];
    }
    std::cout << "}\n";
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<int> a(n);
    long long right = 0, left = 0;
    for (int& x : a) {
        if (!(std::cin >> x)) return 0;
        right += x;
    }

    int cut = 0;
    while (cut < n && left != right) {
        left += a[cut];
        right -= a[cut];
        ++cut;
    }
    if (left == right) {
        printRange(a, 0, cut);
        printRange(a, cut, n);
    } else {
        std::cout << "NONE\n";
    }
}
