// topic: Greedy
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
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        // cout << "n :" << n << '\n';
        int diff = 0;
        for (int i = 0; i < 3; i++)
        {
            int x;
            cin >> x;
            diff = max(diff, n - x);
            // cout << "diff " << diff << '\n';
        }
        cout << diff << '\n';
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