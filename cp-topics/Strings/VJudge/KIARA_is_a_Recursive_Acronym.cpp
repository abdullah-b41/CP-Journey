// topic: Strings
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
    vector<string> v;
    vector<int> f(26);
    while (n--)
    {
        string s;
        cin >> s;
        v.push_back(s);
        f[s[0] - 'A']++;
    }
    bool ok = false;
    for (auto i : v)
    {
        vector<int> x(26);
        for (auto j : i)
        {
            x[j - 'A']++;
        }

        bool all_ok = true;
        for (int i = 0; i < 26; i++)
        {
            if (x[i] > 0 && f[i] == 0)
            {
                all_ok = false;
                break;
            }
        }
        if (all_ok)
        {
            ok = true;
            break;
        }
    }
    if (ok)
    {
        cout << "Y\n";
    }
    else
    {
        cout << "N\n";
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