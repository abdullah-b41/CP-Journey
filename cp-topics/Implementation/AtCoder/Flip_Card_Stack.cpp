// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        v[i] = i + 1;

    while (q--) {
        int x;
        cin >> x;
        for (int i = 0; i < x / 2; i++) {
            int tmp = v[i];
            v[i] = v[x - 1 - i];
            v[x - 1 - i] = tmp;
        }
        for (int i = 0; i < x; i++)
            v[i] = -v[i];
    }

    for (int i = 0; i < n; i++)
        cout << v[i] << '\n';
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