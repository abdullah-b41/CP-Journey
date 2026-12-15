// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    bool has_double = false;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            has_double = true;
            break;
        }
    }
    cout << (has_double ? 1 : n) << '\n';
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