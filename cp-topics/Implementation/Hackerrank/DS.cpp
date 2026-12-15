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

#define MOD 1000000007

void solve()
{
    vector<vector<int>> v(6, vector<int>(6));
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            cin >> v[i][j];
        }
    }

    int best = -99999999;
    for (int r = 0; r < 4; r++)
    {
        for (int c = 0; c < 4; c++)
        {
            int sum = 0;
            int iter = 0;
            for (int i = r; i < 3 + r; i++)
            {
                for (int j = c; j < 3 + c; j++)
                {
                    if (iter == 1)
                    {
                        if (i == 1 + r && j == c + 1)
                            sum += v[i][j];
                    }
                    else
                        sum += v[i][j];
                }
                iter++;
            }
            best = max(best, sum);
        }
    }
    cout << best << '\n';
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