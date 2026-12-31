#include <array>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

int main() {
    constexpr std::array<std::string_view, 8> keypad{
        "ABC", "DEF", "GHI", "JKL", "MNO", "PQRS", "TUV", "WXYZ"
    };
    std::vector<std::string_view> choices;
    char digit;
    while (std::cin >> digit) {
        if (digit < '2' || digit > '9') {
            std::cout << "INVALID\n";
            return 0;
        }
        choices.push_back(keypad[digit - '2']);
    }

    std::vector<std::size_t> index(choices.size(), 0);
    std::string word;
    for (auto letters : choices) word.push_back(letters.front());
    while (true) {
        std::cout << word << '\n';
        // Tăng vị trí đầu tiên trước, chuyển phần nhớ sang phải.
        std::size_t i = 0;
        while (i < choices.size() && ++index[i] == choices[i].size()) {
            index[i] = 0;
            word[i] = choices[i].front();
            ++i;
        }
        if (i == choices.size()) break;
        word[i] = choices[i][index[i]];
    }
}
