// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x] = i;
    }

    int m;
    cin >> m;
    ll a = 0, b = 0;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        a += mp[x] + 1;
        b += n - mp[x];
    }
    cout << a << ' ' << b;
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