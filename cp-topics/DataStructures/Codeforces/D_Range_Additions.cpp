// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, q;
    cin >> n >> q;
    vector<ll> pref(n + 1), v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;
        pref[l - 1] += x;
        pref[r] -= x;
    }

    for (int i = n; i > 0; i--)
        pref[i] = pref[i - 1];

    pref[0] = 0;
    for (int i = 1; i <= n; i++)
        pref[i] += pref[i - 1];

    for (int i = 1; i <= n; i++) {
        pref[i] += v[i - 1];
        cout << pref[i] << " ";
    }
    cout << '\n';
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