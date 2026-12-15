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
    int a, b, c;
    cin >> a >> b >> c;

    vector<int> ans(3);
    // if (abs(a - b) % 2 == 0)
    // {
    //     ans[2] = 1;
    // }
    // if (abs(a - c) % 2 == 0)
    // {
    //     ans[1] = 1;
    // }
    // if (abs(b - c) % 2 == 0)
    // {
    //     ans[0] = 1;
    // }
    if (a % 2 == b % 2)
    {
        ans[2] = 1;
    }
    if (a % 2 == c % 2)
    {
        ans[1] = 1;
    }
    if (b % 2 == c % 2)
    {
        ans[0] = 1;
    }

    for (auto i : ans)
        cout << i << " ";
    cout << '\n';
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