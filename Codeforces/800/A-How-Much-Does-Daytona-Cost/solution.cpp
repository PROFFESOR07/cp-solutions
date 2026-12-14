#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;

    int n, k;

    while (t--) {
        cin >> n >> k;

        vector<int> a(n);

        for (int &x : a) {
            cin >> x;
        }

        if (find(a.begin(), a.end(), k) != a.end()) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}