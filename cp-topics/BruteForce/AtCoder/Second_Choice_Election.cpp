// topic: BruteForce
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, q;
    cin >> n >> q;
    vector<pair<int, int>> v(n + 1);
    while (q--) {
        int a, b;
        cin >> a >> b;
        v[a].first++;
        v[b].second++;
    }

    for (int i = 1; i <= n; i++) {
        int winner = 0;
        for (int j = 1; j <= n; j++) {
            if (j != i) {
                if ()
            }
        }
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