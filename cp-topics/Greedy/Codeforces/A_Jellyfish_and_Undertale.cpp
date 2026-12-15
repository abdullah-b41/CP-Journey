// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int a, b, n;
    cin >> a >> b >> n;

    ll ans = 0;
    ans += b - 1;
    b = 1;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        b += x;
        b = min(a, b);
        ans += b - 1;
        b = 1;
    }
    ans++;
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