// topic: BinarySearch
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
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    // ll sum = 0;
    // ll prev = v[0];
    // for (int i = 0; i < n; i++)
    // {
    //     sum += v[i];
    //     cout << min(prev, sum / (i + 1)) << " ";
    //     prev = min(prev, sum / (i + 1));
    // }

    ll sum = 0;
    ll prev = v[0];
    for (int i = 0; i < n; i++)
    {
        sum += v[i];

        int l = 1, r = prev, ans = 0;
        while (l <= r)
        {
            int h = l + (r - l) / 2;

            if (1LL * h * (i + 1) <= sum)
            {
                ans = h;
                l = h + 1;
            }
            else
            {
                r = h - 1;
            }
        }
        cout << ans << " ";
        prev = ans;
    }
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