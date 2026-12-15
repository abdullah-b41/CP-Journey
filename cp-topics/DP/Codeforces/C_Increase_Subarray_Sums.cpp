// topic: DP
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    vector<ll> v(n), pref(n + 1), v_inc(n);
    for (auto &i : v)
        cin >> i;

    for (int i = 0; i < n; i++) {
        v_inc[i] = v[i] + k;
    }

    for (int i = 1; i <= n; i++) {
        pref[i] = v[i - 1] + pref[i - 1];
    }

    vector<ll> ans(n + 1);
    ans[0] = max(*max_element(pref.begin(), pref.end()),
                 *max_element(v.begin(), v.end()));
    ans[1] = max({*max_element(pref.begin() + 1, pref.end()) + k,
                  *max_element(v.begin(), v.end()) + k, 1LL * 0});

    for (int i = 2; i <= n; i++) {
        ll x = -1e9;
        for (int j = 0; j < i; j++)
            x = max(x, ans[j]);

        for (int terms = 2; terms <= n; terms++) {
            for (int j = terms; j <= n; j++) {
                x = max(x, pref[j] - pref[j - i] + i * k);
            }
        }
    }

    for (auto i : ans)
        cout << i << " ";
    cout << '\n';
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