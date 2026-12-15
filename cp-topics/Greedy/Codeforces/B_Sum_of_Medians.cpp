// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n * k);
    for (auto &i : v)
        cin >> i;

    ll ans = 0;
    int extra = n - (n + 1) / 2;
    for (int i = n * k - 1 - extra; k > 0; i -= (extra + 1)) {
        ans += v[i];
        k--;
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