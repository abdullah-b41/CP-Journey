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
    int n;
    cin >> n;

    int ones = 0;
    vector<int> v(n);
    for (auto &i : v)
    {
        cin >> i;
        if (i == 1)
            ones++;
    }

    if (ones == 0)
    {
        cout << n << '\n';
        return;
    }

    if (ones == n)
    {
        cout << n - 1 << '\n';
        return;
    }

    int best = 0;
    for (int i = 0; i < n; i++)
    {
        if (v[i] == 0)
        {
            int cnt = 1, j = i + 1;
            while (j < n && v[j] == 0)
            {
                cnt++;
                j++;
            }
            best = max(best, cnt);
        }
    }

    // cout << ones << '\n';
    // cout << best << '\n';
    cout << ones + best << '\n';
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