// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    ll k;
    cin >> k;
    ll term = k * (k - 1) + 1;
    ll sum = term;
    for (int i = 2; i <= k; i++)
    {
        term += 2;
        sum += term;
    }
    cout << sum << '\n';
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