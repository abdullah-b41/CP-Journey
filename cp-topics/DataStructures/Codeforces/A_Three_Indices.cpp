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
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    int i = -1, j = -1, k = -1;
    bool found = false;
    for (int idx = 1; idx < n - 1; idx++)
    {
        for (int l = 0; l < idx; l++)
        {
            if (v[l] < v[idx])
            {
                i = l + 1;
                j = idx + 1;
                break;
            }
        }

        for (int m = idx + 1; m < n; m++)
        {
            if (v[m] < v[idx])
            {
                k = m + 1;
                break;
            }
        }

        if (i != -1 && j != -1 && k != -1)
        {
            found = true;
            break;
        }

        i = -1, j = -1, k = -1;
    }
    if (found)
    {
        cout << "YES\n";
        cout << i << " " << j << " " << k << '\n';
    }
    else
    {
        cout << "NO\n";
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