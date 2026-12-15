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
    string s, t;
    getline(cin, s);
    getline(cin, t);

    vector<int> f_s(26), f_t(26);

    for (auto i : s)
        if (isalpha(i))
            f_s[i - 'a']++;

    for (auto i : t)
        if (isalpha(i))
            f_t[i - 'a']++;

    // for (int i = 0; i < 26; i++)
    // {
    //     cout << f_s[i] << " " << f_t[i] << '\n';
    // }

    for (int i = 0; i < 26; i++)
    {
        if (f_t[i] > f_s[i])
        {
            cout << (char)(i + 'a');
        }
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