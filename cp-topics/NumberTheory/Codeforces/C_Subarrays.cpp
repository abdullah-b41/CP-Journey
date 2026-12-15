// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<ll> v(n), pref(n + 1);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        pref[i + 1] = pref[i] + v[i];
    }

    ll ans = 0;
    map<int, int> mp;
    for (int i = 0; i + k + 1 <= n; i++)
    {
        mp[pref[i] % k]++;

        int need = pref[i + k + 1] % k;
        ans += mp[need];
    }
    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}