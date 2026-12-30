#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    vector<pair<int, int>> events;
    for (int i = 0; i < n; ++i) {
        int arrival;
        if (!(cin >> arrival)) return 1;
        events.emplace_back(arrival, 1);
    }
    for (int i = 0; i < n; ++i) {
        int departure;
        if (!(cin >> departure) || departure < events[i].first) return 1;
        events.emplace_back(departure, -1);
    }

    // Khi trùng giờ, -1 đứng trước +1 để tái sử dụng sân ga vừa trống.
    sort(events.begin(), events.end());
    int occupied = 0, answer = 0;
    for (const auto& event : events) {
        occupied += event.second;
        answer = max(answer, occupied);
    }
    cout << answer << '\n';
}
