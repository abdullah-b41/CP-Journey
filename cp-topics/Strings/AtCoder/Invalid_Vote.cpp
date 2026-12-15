// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

int misMatch(const string &src, const string &a)
{
    int foul = 0;
    if (src.length() != a.length())
    {
        return 999;
    }

    int n = src.length();
    for (int i = 0; i < n; i++)
    {
        if (src[i] != a[i])
            foul++;
    }

    return foul;
}

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<pair<string, int>> panel(n);
    for (auto &i : panel)
        cin >> i.first;

    for (int i = 0; i < m; i++)
    {
        string s;
        cin >> s;

        int common = 0;
        int match = 0;
        for (int j = 0; j < n; j++)
        {
            int diff = misMatch(panel[j].first, s);
            if (diff == 0)
            {
                common = 1;
                match = j;
                break;
            }
            else if (diff == 1)
            {
                common++;
                match = j;
            }
        }

        if (common == 1)
        {
            panel[match].second++;
            // cout << s << '\n';
        }
    }

    for (auto i : panel)
    {
        cout << i.second << '\n';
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