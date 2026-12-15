// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    vector<string> s(5);
    for (int i = 0; i < 5; i++)
        cin >> s[i];

    int ans = 5;
    for (int i = 0; i < 5; i++) {
        int o = 0;
        for (int j = 0; j < 5; j++) {
            if (s[i][j] == 'o')
                o++;
        }
        ans = min(ans, 5 - o);
    }
    for (int i = 0; i < 5; i++) {
        int o = 0;
        for (int j = 0; j < 5; j++) {
            if (s[j][i] == 'o')
                o++;
        }
        ans = min(ans, 5 - o);
    }

    int o = 0;
    for (int i = 0; i < 5; i++)
        if (s[i][i] == 'o')
            o++;
    ans = min(ans, 5 - o);
    o = 0;
    for (int i = 0; i < 5; i++)
        if (s[i][4 - i] == 'o')
            o++;
    ans = min(ans, 5 - o);
    cout << ans << '\n';
    // for (auto i : s)
    //     cout << i;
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