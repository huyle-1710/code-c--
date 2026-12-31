#include <iostream>
#include <string>

int main() {
    std::string moves;
    if (!std::getline(std::cin, moves)) return 0;
    if (!moves.empty() && moves.back() == '\r') moves.pop_back();

    // Các hướng theo chiều kim đồng hồ, bắt đầu từ Bắc.
    constexpr int dx[] = {0, 1, 0, -1};
    constexpr int dy[] = {1, 0, -1, 0};
    int direction = 0;
    long long x = 0, y = 0;
    for (char command : moves) {
        switch (command) {
            case 'L': direction = (direction + 3) % 4; break;
            case 'R': direction = (direction + 1) % 4; break;
            case 'M':
                x += dx[direction];
                y += dy[direction];
                break;
            default:
                std::cout << "INVALID\n";
                return 0;
        }
    }
    std::cout << (x == 0 && y == 0 ? "YES" : "NO") << '\n';
}
