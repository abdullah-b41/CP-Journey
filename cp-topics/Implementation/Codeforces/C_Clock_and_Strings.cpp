// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pii pair<int, int>
#define pll pair<long long, long long>
#define nl cout << "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"

void solve()
{
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int mx_ab = max(a, b), mn_ab = min(a, b);

    bool c_ok = c > mn_ab && c < mx_ab;
    bool d_ok = d > mn_ab && d < mx_ab;
    // cout << c_ok << " " << d_ok << '\n';
    if ((c_ok && !d_ok) || (d_ok && !c_ok))
        yes;
    else
        no;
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