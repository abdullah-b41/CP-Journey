// topic: Greedy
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
    {
        cin >> i;
    }
    int mn = *min_element(v.begin(), v.end());
    int mx = *max_element(v.begin(), v.end());

    if (mx == mn || n == 2)
    {
        cout << 0 << '\n';
    }
    else
    {
        int x = mx;
        for (int i = 0; i < n; i++)
        {
            int p, q;
            if (v[i] != mx)
                p = min(x, mx - v[i]);
            if (v[i] != mn)
                q = 
        }
        cout << x << '\n';
    }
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