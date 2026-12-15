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

    int ans = 0;
    for (int i = 0; i < n; i++) {
        int cnt = 1;
        int j = i + 1;
        while (j < n && s[j] == s[i]) {
            cnt++;
            j++;
        }
        i = j - 1;
        ans += cnt / 3;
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