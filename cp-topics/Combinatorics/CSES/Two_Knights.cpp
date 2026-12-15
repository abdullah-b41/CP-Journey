// topic: Combinatorics
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

long long nCr(int n, int r) {
    if (r < 0 || r > n)
        return 0;
    if (r == 0 || r == n)
        return 1;

    if (r > n / 2)
        r = n - r;

    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

void solve() {
    ll n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        ll ans = nCr(i * i, 2);
        ans -= (i > 2 ? 8 * ((i - 2) * (i - 1)) / 2 : 0);
        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}