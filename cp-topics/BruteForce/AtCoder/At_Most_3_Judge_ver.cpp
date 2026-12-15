// topic: BruteForce
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n, w;
    cin >> n >> w;

    vector<int> weights(n);
    for (auto &i : weights)
        cin >> i;

    set<int> ans;
    for (auto i : weights)
    {
        if (i <= w)
        {
            ans.insert(i);
        }
    }

    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i + 1; j < n; j++)
        {
            sum = weights[i] + weights[j];
            if (sum <= w)
            {
                ans.insert(sum);
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int sum = 0;
            for (int k = j + 1; k < n; k++)
            {
                sum = weights[i] + weights[j] + weights[k];
                if (sum <= w)
                {
                    ans.insert(sum);
                }
            }
        }
    }

    cout << ans.size() << '\n';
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