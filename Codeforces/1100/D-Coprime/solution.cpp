
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // Store rightmost 1-indexed position of each value
        vector<int> last(1001, 0);

        for (int i = n - 1; i >= 0; i--) {
            if (last[a[i]] == 0) {
                last[a[i]] = i + 1;
            }
        }

        int ans = -1;

        // Check every possible pair of values
        for (int x = 1; x <= 1000; x++) {
            for (int y = 1; y <= 1000; y++) {

                if (last[x] != 0 && last[y] != 0 &&
                    gcd(x, y) == 1) {

                    ans = max(ans, last[x] + last[y]);
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
