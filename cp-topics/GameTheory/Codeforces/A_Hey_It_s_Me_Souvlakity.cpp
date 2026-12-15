// topic: GameTheory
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
    string s;
    cin >> s;

    int ones = count(s.begin(), s.end(), '1');
    if (ones == 1)
    {
        cout << 0 << '\n';
    }
    else if (ones == 2)
    {
        cout << 1 << '\n';
    }
    else
    {
        bool first = true;
        int f, l;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                l = i + 1;
                if (first)
                {
                    f = i + 1;
                    first = false;
                }
            }
        }
        cout << l - f << '\n';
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