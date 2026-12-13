#include <iostream>
#include <string>
#include <algorithm>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        std::string s;
        std::cin >> s;

        if (s.find("...") != std::string::npos) {
            std::cout << 2 << '\n';
        }
        else {
            int dots = std::count(s.begin(), s.end(), '.');
            std::cout << dots << '\n';
        }
    }

    return 0;
}