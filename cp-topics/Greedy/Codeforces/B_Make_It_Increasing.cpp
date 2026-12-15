// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    int ans = 0;
    for (int i = n - 2; i > -1; i--) {
        if (v[i] >= v[i + 1]) {
            while (v[i] >= v[i + 1]) {
                v[i] /= 2;
                ans++;
            }
            if (v[i] == 0 && i != 0) {
                ans = -1;
                break;
            }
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