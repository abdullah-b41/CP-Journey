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
    string s;
    cin >> s;
    int n = s.length();
    // set<string> st;
    // string t = s;
    // t.erase(unique(t.begin(), t.end()), t.end());
    // st.insert(t);

    // for (int i = 1; i < n - 1; i++)
    // {
    //     string x = s;

    //     if (x[i] == '1')
    //         x[i] = '0';
    //     else
    //         x[i] = '1';

    //     x.erase(unique(x.begin(), x.end()), x.end());
    //     st.insert(x);
    // }
    // cout << st.size() << '\n';

    int ans = 1;
    for (int i = 0; i + 2 < n; i++)
    {
        if (s[i] == s[i + 1] && s[i + 1] == s[i + 2])
        {
            ans++;
            break;
        }
    }
    for (int i = 0; i + 2 < n; i++)
    {
        if (s[i] == s[i + 2] && s[i + 1] != s[i])
        {
            ans++;
            break;
        }
    }
    cout << ans << '\n';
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