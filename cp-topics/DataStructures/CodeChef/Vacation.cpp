// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int r, c;
    cin >> r >> c;
    vector<vector<int>> v(r, vector<int>(c)), pref(r + 1, vector<int>(c + 1));
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> v[i][j];

    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            pref[i][j] = v[i - 1][j - 1] + pref[i - 1][j] + pref[i][j - 1] -
                         pref[i - 1][j - 1];
        }
    }

    int q;
    cin >> q;
    while (q--) {
        int x, y, x2, y2;
        cin >> x >> y >> x2 >> y2;
        ll sum = 1LL * (abs(x - x2) + 1) * (abs(y - y2) + 1);
        ll have = pref[x2][y2] - pref[x2][y - 1] - pref[x - 1][y2] +
                  pref[x - 1][y - 1];
        cout << (sum == have ? 1 : 0) << '\n';
        // cout << sum << " " << have << '\n';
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