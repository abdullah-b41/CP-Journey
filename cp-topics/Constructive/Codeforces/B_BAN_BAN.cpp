// topic: Constructive
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    int ans = (n + 1) / 2;

    cout << ans << "\n";
    int left = 1, right = 3 * n;
    for (int i = 0; i < ans; i++) {
        cout << left << " " << right << " ";
        left += 3;
        right -= 3;
    }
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