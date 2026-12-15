// topic: DataStructures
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
    int ans = 0;
    stack<pair<int, int>> stk;
    while (n--)
    {
        int x;
        cin >> x;
        if (stk.size() > 0 and stk.top().first == x)
        {
            stk.top().second++;
            if (stk.top().second == x)
            {
                ans -= (x - 1);
                stk.pop();
            }
            else
            {
                ans++;
            }
        }
        else
        {
            stk.push({x, 1});
            ans++;
        }
        cout << ans << '\n';
    }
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