// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    int ans = 0;
    if (n < 10) {
        ans = n;
    } else {
        int x = 9;
        int p = 1;
        while (n) {
            ans += p * min(n, x);
            n -= min(n, x);
            x--;
            p *= 10;
        }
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