// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int size = n;
    if (size == k) {
        cout << "YES\n";
        return;
    }
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            size--;
            if (size == k) {
                cout << "YES\n";
                return;
            }
        }
    }
    cout << "NO\n";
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