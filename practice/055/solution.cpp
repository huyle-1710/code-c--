#include <iostream>
#include <unordered_map>
#include <vector>

void printRange(const std::vector<long long>& a, int left, int end) {
    for (int i = left; i < end; ++i) {
        if (i > left) std::cout << ' ';
        std::cout << a[i];
    }
    std::cout << '\n';
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    if (n == 0) {
        std::cout << "NONE\n";
        return 0;
    }
    std::vector<long long> a(n);
    std::unordered_map<long long, int> last;
    int left = 0;
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> a[i])) return 0;
        auto it = last.find(a[i]);
        if (it != last.end() && it->second >= left) {
            // Thêm a[i] sẽ làm đoạn hiện tại xuất hiện phần tử trùng.
            printRange(a, left, i);
            left = it->second + 1;
        }
        last[a[i]] = i;
    }
    printRange(a, left, n);
}
