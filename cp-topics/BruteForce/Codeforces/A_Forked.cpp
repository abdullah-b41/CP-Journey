// topic: BruteForce
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int a, b, xk, yk, xq, yq;
    cin >> a >> b >> xk >> yk >> xq >> yq;
    map<pair<int, int>, int> mp;
    mp[{xk + a, yk + b}]++;
    mp[{xk + a, yk - b}]++;
    mp[{xk - a, yk + b}]++;
    mp[{xk - a, yk - b}]++;
    mp[{xq + a, yq + b}]++;
    mp[{xq + a, yq - b}]++;
    mp[{xq - a, yq + b}]++;
    mp[{xq - a, yq - b}]++;
    if (a != b)
    {
        mp[{xk + b, yk + a}]++;
        mp[{xk + b, yk - a}]++;
        mp[{xk - b, yk + a}]++;
        mp[{xk - b, yk - a}]++;
        mp[{xq + b, yq + a}]++;
        mp[{xq + b, yq - a}]++;
        mp[{xq - b, yq + a}]++;
        mp[{xq - b, yq - a}]++;
    }
    int ans = 0;
    for (auto i : mp)
    {
        if (i.second % 2 == 0)
            ans++;
        // cout << i.first.first << " " << i.first.second << " " << i.second << '\n';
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