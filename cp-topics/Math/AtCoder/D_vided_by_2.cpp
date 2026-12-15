// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    double a, b;
    cin >> a >> b;

    if (b >= 2 * a) {
        cout << -1 << '\n';
    } else {
        int ans = 1;
        double curr = a;
        while (curr < b && a > 0) {
            curr += a / 2;
            a /= 2;
            ans++;
        }
        cout << ans << '\n';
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