// topic: Hashing
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    unordered_map<int, int> mp;
    bool found = false;
    for (int i = 0; i < n; i++) {
        int need = k - v[i];
        if (mp[need]) {
            cout << mp[need] << " " << i + 1;
            found = true;
            break;
        }
        mp[v[i]] = i + 1;
    }
    if (!found)
        cout << -1 << '\n';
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