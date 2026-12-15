// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    int ans = 10;
    bool nine = false;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ans = min(x, ans);
        x == 9 ? nine = true : false;
    }
    if (!nine)
        ans = -1;
    cout << ans << '\n';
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