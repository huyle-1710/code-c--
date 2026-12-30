#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<int> h(n);
    for (int& v : h) if (!(cin >> v) || v < 0) return 1;

    int left = 0, right = n - 1;
    int leftMax = 0, rightMax = 0;
    long long water = 0;
    while (left <= right) {
        leftMax = max(leftMax, h[left]);
        rightMax = max(rightMax, h[right]);
        // Phía có bờ thấp hơn đã có đủ thông tin để tính lượng nước.
        if (leftMax <= rightMax) {
            water += leftMax - h[left];
            ++left;
        } else {
            water += rightMax - h[right];
            --right;
        }
    }
    cout << water << '\n';
}
