// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (auto &i : a) {
        cin >> i;
    }
    for (auto &i : b) {
        cin >> i;
    }

    int x = 0, ok = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == b[i]) {
            ok++;
            continue;
        }

        if (i < n && a[i + 1] == b[i]) {
            x = a[i];
            int k = i + 1, l = i;
            while (k < n && a[k] == b[l]) {
                k++;
                l++;
                ok++;
            }
            if (b[l] == x) {
                cout << "Yes\n";
                return;
            } else {
                cout << "No\n";
                return;
            }
        } else if (i < n && b[i + 1] == a[i]) {
            x = b[i];
            int k = i + 1, l = i;
            while (k < n && b[k] == a[l]) {
                k++;
                l++;
                ok++;
            }
            if (a[l] == x) {
                cout << "Yes\n";
                return;
            } else {
                cout << "No\n";
                return;
            }
        }
    }
    if (ok == n)
        cout << "Yes\n";
    else
        cout << "No\n";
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