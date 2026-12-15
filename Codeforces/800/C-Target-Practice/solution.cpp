#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int total = 0;

        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                char c;
                cin >> c;

                if (c == 'X') {
                    int distance = min({i, j, 9-i, 9-j});
                    int points = distance + 1;
                    total += points;
                }
            }
        }

        cout << total << '\n';
    }

    return 0;
}