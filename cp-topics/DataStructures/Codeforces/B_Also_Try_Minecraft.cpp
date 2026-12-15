// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> v(n), pref(n + 1), rev_pref(n + 1);
    for (auto &i : v)
        cin >> i;

    for (int i = 1; i < n; i++) {
        pref[i] = max(v[i - 1] - v[i], 1LL * 0);
    }

    for (int i = n - 1; i > 0; i--) {
        rev_pref[i] = max(v[i] - v[i - 1], 1LL * 0);
    }

    for (int i = 1; i <= n; i++) {
        pref[i] += pref[i - 1];
    }
    for (int i = n - 1; i > 0; i--) {
        rev_pref[i - 1] += rev_pref[i];
    }

    while (m--) {
        int s, t;
        cin >> s >> t;
        if (t > s)
            cout << pref[t - 1] - pref[s - 1] << '\n';
        else
            cout << abs(rev_pref[s] - rev_pref[t]) << '\n';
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