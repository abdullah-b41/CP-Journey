// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<ll> v(n), pref(n + 1);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        pref[i + 1] = v[i] + pref[i - 1];
    }

    ll ans = 0;
    map<ll, ll> mp;
    for (int i = 1; i <= n - 2; i++) {
        ll s_l = (pref[n] - pref[i])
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