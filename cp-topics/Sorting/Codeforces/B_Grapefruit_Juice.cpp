// topic: Sorting
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k, p;
    cin >> n >> k >> p;
    vector<ll> v(n), pref(n + 1);
    for (auto &i : v)
        cin >> i;
    sort(v.begin(), v.end());
    for (int i = 1; i <= n; i++)
        pref[i] = pref[i - 1] + v[i - 1];

    ll ans = 0;
    int i = k;
    while (i <= n && pref[i] - pref[i - k] < p) {
        ans += p;
        i += k;
        // cout << ans << '\n';
    }

    i -= k;
    while (i < n) {
        ans += v[i];
        i++;
        // cout << ans << '\n';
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