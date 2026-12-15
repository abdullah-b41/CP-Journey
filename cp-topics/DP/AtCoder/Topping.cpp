// topic: DP
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

int n, limit;
ll dp[101][2000];
vector<int> v;

ll best(int i, int curr)
{
    if (i == n)
    {
        return v[i];
    }

    if (dp[i][curr])
        return dp[i][curr];

    ll take = 0;
    if (i + curr <= limit)
        take = v[i] + best(i + 1, curr + i);
    ll not_take = best(i + 1, curr);

    if (take > not_take)
    {
        dp[i][curr] = take;
        return dp[i][curr];
    }
    else
    {
        dp[i][curr] = not_take;
        return dp[i][curr];
    }
}

void solve()
{
    cin >> n >> limit;
    v.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }

    cout << best(1, 0) << '\n';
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