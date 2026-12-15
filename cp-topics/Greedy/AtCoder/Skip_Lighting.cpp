// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int ans = 0;
    int on = count(s.begin(), s.end(), 'o');
    for (int i = 0; i < n; i++) {
        bool did = false;
        if (on) {
            for (int j = i; j < n; j += k) {
                if (s[j] == 'o') {
                    s[j] = '.';
                    did = true;
                    on--;
                } else
                    break;
            }
        } else {
            break;
        }
        if (did)
            ans++;
    }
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