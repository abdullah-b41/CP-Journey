// topic: Constructive
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    ll n, k;
    cin >> n >> k;

    if ((n - 2LL * (k - 1)) > 0 && (n - 2LL * (k - 1)) % 2 == 0)
    {
        cout << "YES\n";
        for (int i = 0; i < k - 1; i++)
            cout << 2 << " ";
        cout << n - (2LL * (k - 1)) << "\n";
    }
    else if ((n - 1LL * (k - 1)) > 0 && (n - 1LL * (k - 1)) % 2 == 1)
    {
        cout << "YES\n";
        for (int i = 0; i < k - 1; i++)
            cout << 1 << " ";
        cout << n - (1LL * (k - 1)) << "\n";
    }
    else
    {
        cout << "NO\n";
    }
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