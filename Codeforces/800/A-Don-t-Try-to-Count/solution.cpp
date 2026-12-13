#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, m;
        std::cin >> n >> m;

        std::string x, s;
        std::cin >> x >> s;

        int operations = 0;
        int answer = -1;

        // Check before performing any operation
        if (x.find(s) != std::string::npos) {
            answer = 0;
        }

        // Expand and check after every operation
        while (answer == -1 && operations < 6) {
            x += x;
            operations++;

            if (x.find(s) != std::string::npos) {
                answer = operations;
            }
        }

        std::cout << answer << '\n';
    }

    return 0;
}