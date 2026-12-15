// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int r, c;
    cin >> r >> c;
    vector<string> s;
    for (int i = 0; i < r; i++) {
        string t;
        cin >> t;
        s.push_back(t);
    }

    for (int i = 0; i < r; i++) {
        bool all_blocked = true;
        for (int j = 0; j < c; j++) {
            if (s[i][j] != 'x') {
                all_blocked = false;
                break;
            }
        }
        if (all_blocked) {
            cout << "Faucet " << i + 1 << '\n';
            return;
        }
    }

    for (int i = 0; i < c; i++) {
        bool all_blocked = true;
        for (int j = 0; j < r; j++) {
            if (s[j][i] != 'x') {
                all_blocked = false;
                break;
            }
        }
        if (all_blocked) {
            cout << "Drain " << i + 1 << '\n';
            return;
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