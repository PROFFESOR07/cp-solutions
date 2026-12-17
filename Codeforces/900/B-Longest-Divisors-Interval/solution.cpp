#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        long long L = 1;
        int ans = 0;

        for (long long i = 1; ; i++) {
            long long g = gcd(L, i);

            if (L / g > n / i)
                break;

            L = (L / g) * i;

            if (n % L != 0)
                break;

            ans++;
        }

        cout << ans << '\n';
    }

    return 0;
}
