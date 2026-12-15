// topic: BruteForce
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

#define MOD 1000000007

void solve()
{
    int n, b, h, w;
    while ((cin >> n >> b >> h >> w))
    {
        int best = 1e9;
        for (int i = 0; i < h; i++)
        {
            int p;
            int cost = -1;
            cin >> p;

            vector<int> v(w);
            for (auto &i : v)
                cin >> i;

            for (auto i : v)
            {
                if (i >= n && n * p <= b)
                {
                    cost = n * p;
                    best = min(best, cost);
                }
            }
        }
        if (best != 1e9)
        {
            cout << best << '\n';
        }
        else
        {
            cout << "stay home\n";
        }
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