// topic: Constructive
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

    int k = 0;
    int xr = 0;
    vector<pair<int, int>> ans;

    for (int i = 0; i < n; i++) {
        xr ^= v[i];
    }

    for (int i = 0; i < n; i++) {
        v[i] = xr;
    }
    k++;
    ans.push_back({1, n});
    if (n % 2 == 0) {
        k++;
        ans.push_back({1, n});
    } else {
        k += 3;
        ans.push_back({1, n - 1});
        ans.push_back({n - 1, n});
        ans.push_back({1, n});
    }

    cout << k << '\n';
    for (auto i : ans) {
        cout << i.first << " " << i.second << '\n';
    }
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