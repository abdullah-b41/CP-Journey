// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    ll a, b;
    cin >> a >> b;
    ll d = abs(a - b);
    if (d) {
        cout << d << " " << min(a % d, d - a % d) << '\n';
    } else {
        cout << "0 0\n";
    }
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