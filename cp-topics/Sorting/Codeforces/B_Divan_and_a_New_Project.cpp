// topic: Sorting
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n), v_sorted(n), ans(n + 1);
    for (auto &i : v)
        cin >> i;
    v_sorted = v;
    sort(v_sorted.rbegin(), v_sorted.rend());
    map<int, int> mp;
    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            idx++;
            mp[v_sorted[i]] = idx;
        } else {
            mp[v_sorted[i]] = -idx;
        }
    }
    for (int i = 0; i < n; i++) {
        ans[i + 1] = mp[v[i]];
    }
    ll x = 0;
    for (int i = 1; i <= n; i++) {
        x += abs(ans[0] - ans[i]) * 2 * v[i - 1];
    }
    cout << x << '\n';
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