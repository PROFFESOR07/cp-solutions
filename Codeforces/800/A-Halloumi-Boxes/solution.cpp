#include <iostream>
#include <vector>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, k;
        std::cin >> n >> k;

        std::vector<int> a(n);

        for (int &x : a)
            std::cin >> x;

        bool sorted = true;

        for (int i = 0; i < n - 1; i++) {
            if (a[i] > a[i + 1]) {
                sorted = false;
                break;
            }
        }

        std::cout << (sorted || k >= 2 ? "YES" : "NO") << '\n';
    }

    return 0;
}