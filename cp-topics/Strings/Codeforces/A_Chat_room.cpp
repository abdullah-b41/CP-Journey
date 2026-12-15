// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {

    string s;
    cin >> s;
    int n = s.length();
    for (int i = 0; i < n; i++) {
        if (s[i] == 'h') {
            for (int j = i + 1; j < n; j++) {
                if (s[j] == 'e') {
                    for (int k = j + 1; k < n; k++) {
                        if (s[k] == 'l') {
                            for (int l = k + 1; l < n; l++) {
                                if (s[l] == 'l') {
                                    for (int m = l + 1; m < n; m++) {
                                        if (s[m] == 'o') {
                                            cout << "YES\n";
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    cout << "NO\n";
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