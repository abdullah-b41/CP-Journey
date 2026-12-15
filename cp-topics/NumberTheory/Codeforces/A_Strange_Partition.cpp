// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    ll mn = 0, mx = 0, sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        mx += (v[i] + x - 1) / x;
        sum += v[i];
    }
    mn = (sum + x - 1) / x;
    cout << mn << " " << mx << '\n';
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