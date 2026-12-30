#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool before(const string& x, const string& y) {
    return x + y > y + x;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;
    if (n == 0) {
        cout << "NONE\n";
        return 0;
    }

    vector<string> numbers(n);
    for (string& s : numbers) {
        if (!(cin >> s) || s.find_first_not_of("0123456789") != string::npos)
            return 1;
        const size_t first = s.find_first_not_of('0');
        s = first == string::npos ? "0" : s.substr(first);
    }
    sort(numbers.begin(), numbers.end(), before);

    // Nếu số đứng đầu là 0 thì mọi số đều bằng 0.
    if (numbers.front() == "0") cout << '0';
    else for (const string& s : numbers) cout << s;
    cout << '\n';
}
