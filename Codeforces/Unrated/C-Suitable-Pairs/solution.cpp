#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int &x : a) {
            cin >> x;
        }

        // Coordinate compression
        vector<int> b = a;
        sort(b.begin(), b.end());
        b.erase(unique(b.begin(), b.end()), b.end());

        vector<int> id(n);

        for(int i = 0; i < n; i++) {
            id[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
        }

        vector<int> freq(b.size(), 0);

        int f = 0;
        long long ans = 0;

        for(int l = 0; l < n; l++) {

            ans += freq[id[l]];

            if(f > 0 && id[f-1] == id[l]) {
                ans++;
            }

            while(freq[id[l]] > 0) {
                freq[id[f]]--;
                f++;
            }

            freq[id[l]]++;
        }

        cout << ans << '\n';
    }

    return 0;
}