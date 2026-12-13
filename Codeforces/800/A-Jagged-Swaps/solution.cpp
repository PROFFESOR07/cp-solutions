#include <iostream>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, x;
        std::cin >> n;

        for (int i = 0; i < n; i++) {
            std::cin >> x;

            if (i == 0) {
                std::cout << (x == 1 ? "YES\n" : "NO\n");
            }
        }
    }

    return 0;
}