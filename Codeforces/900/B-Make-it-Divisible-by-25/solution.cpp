
#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    int n = s.size();
    int ans = INT_MAX;

    vector<string> endings = {"00", "25", "50", "75"};

    for (string p : endings) {
        int j = n - 1;

        // Find the last digit of the required pair
        while (j >= 0 && s[j] != p[1]) {
            j--;
        }

        if (j < 0) continue;

        int i = j - 1;

        // Find the first digit of the required pair
        while (i >= 0 && s[i] != p[0]) {
            i--;
        }

        if (i < 0) continue;

        // Delete digits after j and between i and j
        int operations = (n - 1 - j) + (j - i - 1);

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
