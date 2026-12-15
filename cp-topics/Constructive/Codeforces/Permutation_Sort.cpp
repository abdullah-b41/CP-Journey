// topic: Constructive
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

    bool ok = true;
    for (int i = 0; i < n; i++)
    {
        if (v[i] != i + 1)
        {
            ok = false;
            break;
        }
    }

    if (ok)
    {
        cout << 0 << '\n';
    }
    else
    {
        if (v[0] == 1 or v[n - 1] == n)
        {
            cout << 1 << '\n';
        }
        else if (v[0] == n and v[n - 1] == 1)
        {
            cout << 3 << '\n';
        }
        else
        {
            cout << 2 << '\n';
        }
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