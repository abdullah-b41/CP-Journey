// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    int curr = 0;
    int base = 0;
    int ans = 0;
    while (curr < n) {
        for (int i = k; i >= 0; i--) {
            if (i == 0) {
                cout << ans << '\n';
                return;
            }
            if (curr + (1 << base) * i <= n) {
                ans += i;
                curr += (1 << base) * i;
                break;
            }
        }
        base++;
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