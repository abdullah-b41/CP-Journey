// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int l, r;
    cin >> l >> r;
    int ans = 0;
    if ((l < 0 && r < 0) || (l > 0 && r > 0))
        ans = abs(r - l);
    else if ((l == 0 || r == 0) && !(r == 0 && l == 0)) {
        ans = abs(l - r) - 1;
    } else {
        if (r + l == 0 || abs(r + l) == 1) {
            ans = 0;
        } else {
            ans = abs(r + l) - 1;
        }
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