// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    char ch = 'R';
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] != ch) {
            ans++;
            if (ch == 'R') {
                ch = 'B';
            } else {
                ch = 'R';
            }
        }
        if (ch == 'R') {
            ch = 'B';
        } else {
            ch = 'R';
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