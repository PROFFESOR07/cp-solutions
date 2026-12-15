#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int mn = INT_MAX;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mn = min(abs(x), mn);
    }

    cout << mn << '\n';
    return 0;
}