#include <iostream>
#include <unordered_map>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        std::unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            int x;
            std::cin >> x;
            freq[x]++;
        }

        if (freq.size() == 1) {
            std::cout << "YES\n";
        }
        else if (freq.size() > 2) {
            std::cout << "NO\n";
        }
        else {
            int f1 = freq.begin()->second;
            int f2 = (++freq.begin())->second;

            int larger = (n + 1) / 2;
            int smaller = n / 2;

            if ((f1 == larger && f2 == smaller) ||
                (f2 == larger && f1 == smaller)) {
                std::cout << "YES\n";
            }
            else {
                std::cout << "NO\n";
            }
        }
    }

    return 0;
}