// topic: Bitmasks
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
    for (auto &i : v)
        cin >> i;

    for (int i = n - 2; i >= 0; i--)
    {
        if (v[i] < v[i + 1] && v[i] % 2 == 0)
            v[i]++;
        else if (v[i + 1] < v[i] && v[i + 1] % 2 == 0)
            v[i + 1]++;
    }

    ll ans = v[0];
    for (int i = 1; i < n - 1; i++)
        ans = (ans | v[i]);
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