#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    int left = 0, lastZero = -1;
    int bestIndex = -1, bestLength = 0;
    for (int right = 0; right < n; ++right) {
        int bit;
        if (!(cin >> bit) || (bit != 0 && bit != 1)) return 1;
        if (bit == 0) {
            // Loại số 0 trước đó khỏi đoạn đang xét.
            left = lastZero + 1;
            lastZero = right;
        }
        const int length = right - left + 1;
        if (lastZero != -1 && length > bestLength) {
            bestLength = length;
            bestIndex = lastZero;
        }
    }
    cout << bestIndex << '\n';
}
