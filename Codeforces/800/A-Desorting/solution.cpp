
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            cout << 0 << '\n';
            return;
        }
    }

    long long ans = LLONG_MAX;

    for (int i = 0; i < n - 1; i++) {
        long long d = a[i + 1] - a[i];

        long long operations = d / 2 + 1;

        ans = min(ans, operations);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
