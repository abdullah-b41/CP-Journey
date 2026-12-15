// topic: Constructive
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    ll x, k;
    cin >> x >> k;
    if ((x == k && x != 1) || (x >= 3 * k && x != 3)) {
        cout << "NO\n";
    } else {
        if ((k % 2 == 0) && (x < (k / 2 * 3) || x > (k / 2 * 5))) {
            cout << "NO\n";
        } else if ((k & 1) && (x < (k / 2 * 3) + 1 || x > (k / 2 * 5) + 3)) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}