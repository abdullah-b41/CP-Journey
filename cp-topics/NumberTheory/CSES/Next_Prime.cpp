// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool isp(ll n)
{
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;

    for (ll i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

void solve()
{
    ll n;
    cin >> n;
    n++;
    while (!isp(n))
    {
        n++;
    }
    cout << n << '\n';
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