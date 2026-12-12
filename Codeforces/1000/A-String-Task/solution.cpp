#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string s;
    std::cin >> s;

    std::string result = "";

    for (int i = 0; i < s.length(); i++) {
        char c = std::tolower(static_cast<unsigned char>(s[i]));

        if (c == 'a' || c == 'o' || c == 'y' ||
            c == 'e' || c == 'u' || c == 'i') {
            continue;
        }

        result += '.';
        result += c;
    }

    std::cout << result << '\n';

    return 0;
}