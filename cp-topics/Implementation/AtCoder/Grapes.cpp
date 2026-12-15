// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    ll n, m;
    cin >> n >> m;
    vector<int> v(n);

    while (m > 0)
    {
        for (int i = 0; i < n and m > 0; i++)
        {
            v[i]++;
            m--;
        }
    }

    for (auto i : v)
        cout << i << '\n';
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