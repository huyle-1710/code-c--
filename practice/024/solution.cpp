#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    int previous = 0;
    long long profit = 0;
    for (int day = 0; day < n; ++day) {
        int price;
        if (!(cin >> price) || price < 0) return 1;
        // Các mức tăng liên tiếp tương đương một lần mua ở đáy và bán ở đỉnh.
        if (day > 0 && price > previous) profit += price - previous;
        previous = price;
    }
    cout << profit << '\n';
}
