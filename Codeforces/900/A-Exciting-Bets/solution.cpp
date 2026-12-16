#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        long long d = abs(a - b);

        if (d == 0) {
            cout << "0 0\n";
        } 
        else {
            long long r = a % d;
            cout << d << " " << min(r, d - r) << '\n';
        }
    }

    return 0;
}