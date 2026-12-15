// topic: BruteForce
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int l, r;
    cin >> l >> r;
    int diff = 0;
    int ans = l;
    for (int i = l; i <= r; i++) {
        int tmp = i;
        int mn = 9, mx = 0;
        while (tmp) {
            int d = tmp % 10;
            mn = min(mn, d);
            mx = max(mx, d);
            tmp /= 10;
        }
        if (i / 10 == 0) {
            ans = i;
        }
        if (diff < mx - mn) {
            ans = i;
            diff = mx - mn;
        }
        if (diff == 9)
            break;
    }
    cout << ans << '\n';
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