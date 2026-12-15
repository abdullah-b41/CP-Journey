// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            ans++;
            if (i > 0 && i < n) {
                s[i - 1] = '1';
                s[i] = '1';
                s[i + 1] = '1';
                i++;
            } else if (i == 0) {
                s[i] = '1';
                s[i + 1] = '1';
                i++;
            } else {
                s[i - 1] = '1';
                s[i] = '1';
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            int j = i;
            int cnt = 0;
            while (j < n && s[j] == '0') {
                j++;
                cnt++;
            }
            ans += (cnt + 2) / 3;
            i = j;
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