// topic: DP
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007
#define N 6001

int n;
vector<pair<int, int>> v;
ll dp[N][N];

ll cost(int lvl, int curr_idx) {
    if (lvl == v[n - 1].first)
        return v[n - 1].second;
    if (curr_idx == n)
        return 4e18;

    if (dp[lvl][curr_idx])
        return dp[lvl][curr_idx];

    if (v[curr_idx].first > lvl)
        return dp[lvl][curr_idx] = cost(lvl, curr_idx + 1);

    ll fight = v[curr_idx].second + cost(lvl + 1, curr_idx + 1);
    ll not_fight = cost(lvl, curr_idx + 1);

    return dp[lvl][curr_idx] = min(fight, not_fight);
}

void solve() {

    cin >> n;
    v.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
    }
    ll ans = cost(1, 0);
    cout << (ans >= 4e18 ? -1 : ans) << '\n';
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