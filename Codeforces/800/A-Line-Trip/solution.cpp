#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, x;
        std::cin >> n >> x;

        std::vector<int> a(n);

        for (int &v : a)
            std::cin >> v;

        int dist = a[0];

        for (int i = 1; i < n; i++) {
            dist = std::max(dist, a[i] - a[i - 1]);
        }

        dist = std::max(dist, 2 * (x - a[n - 1]));

        std::cout << dist << '\n';
    }

    return 0;
}