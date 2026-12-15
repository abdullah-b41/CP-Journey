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
    int m, n;
    cin >> m >> n;
    map<int, int> mp;
    for (int i = 0; i < m; i++)
    {
        int x;
        cin >> x;
        mp[x]++;
    }

    bool ok = true;
    while (n--)
    {
        int x;
        cin >> x;
        if (mp[x] == 0)
        {
            ok = false;
        }
        mp[x]--;
    }
    cout << (ok ? "Yes\n" : "No\n");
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