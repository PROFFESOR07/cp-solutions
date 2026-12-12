#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cin >> s;

    int count = 1;

    for (int i = 1; i < s.length(); i++) {
        if (s[i] == s[i - 1])
            count++;
        else
            count = 1;

        if (count >= 7) {
            std::cout << "YES";
            return 0;
        }
    }

    std::cout << "NO";
    return 0;
}