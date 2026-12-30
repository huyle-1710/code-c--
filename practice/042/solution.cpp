#include <iostream>
#include <random>
#include <utility>
#include <vector>
using namespace std;

int quickselect(vector<int>& a, int target) {
    mt19937 rng(random_device{}());
    int left = 0, right = static_cast<int>(a.size()) - 1;
    while (left < right) {
        const int pivot = a[uniform_int_distribution<int>(left, right)(rng)];
        int low = left, i = left, high = right;
        while (i <= high) {
            if (a[i] < pivot) {
                swap(a[low], a[i]);
                ++low;
                ++i;
            } else if (a[i] > pivot) {
                swap(a[i], a[high]);
                --high;  // Phần tử vừa chuyển đến i vẫn chưa được xét.
            } else {
                ++i;
            }
        }
        // Mọi phần tử trong đoạn [low, high] đều bằng pivot.
        if (target < low) right = low - 1;
        else if (target > high) left = high + 1;
        else return pivot;
    }
    return a[left];
}

int main() {
    int n, k;
    if (!(cin >> n >> k) || n < 0) return 1;
    if (k < 1 || k > n) {
        cout << "INVALID\n";
        return 0;
    }
    vector<int> a(n);
    for (int& x : a) if (!(cin >> x)) return 1;
    cout << quickselect(a, k - 1) << '\n';
}
