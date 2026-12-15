// topic: Hashing
// judge: Codeforces

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);

    int mx = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        mx = max(mx, v[i]);
    }

    map<int, int> mp;
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        int curr = v[i];
        for (ll j = 1; j <= 2LL * mx; j <<= 1)
        {
            ll need = j - curr;
            if (need < 1)
                continue;
            auto it = mp.find(need);
            if (it != mp.end())
            {
                ans += it->second;
            }
        }
        mp[curr]++;
    }

    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}