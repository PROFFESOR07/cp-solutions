#include <iostream>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        std::cout << (n % 3 != 0 ? "First" : "Second") << '\n';
    }

    return 0;
}