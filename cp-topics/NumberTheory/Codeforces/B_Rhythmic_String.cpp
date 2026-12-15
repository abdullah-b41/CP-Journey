// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    int best = 0;
    for (int i = 0; i < n; i++) {
        int x = v[i];
        int cnt = 0;
        for (int j = 0; j < n; j++) {
            if (v[j] % x == 0) {
                cnt++;
            }
        }
        best = max(best, cnt);
    }
    cout << n - best << '\n';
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