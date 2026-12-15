// topic: Hashing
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

    ll sum = 0;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    map<ll, int> mp;
    mp[0]++;
    for (int i = 0; i < n; i++)
    {
        if (i & 1)
        {
            sum -= v[i];
        }
        else
        {
            sum += v[i];
        }
        if (mp[sum])
        {
            cout << "YES\n";
            return;
        }
        mp[sum]++;
    }

    cout << "NO\n";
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