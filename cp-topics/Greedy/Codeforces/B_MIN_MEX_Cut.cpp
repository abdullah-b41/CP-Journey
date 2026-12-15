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
    string s;
    cin >> s;

    int i = 0, n = s.length();
    while (s[i] == '1')
        i++;
    if (i == n)
    {
        cout << 0 << '\n';
        return;
    }

    while (s[i] == '0')
        i++;
    if (i == n)
    {
        cout << 1 << '\n';
        return;
    }

    while (s[i] == '1')
        i++;
    if (i == n)
    {
        cout << 1 << '\n';
    }
    else
    {
        cout << 2 << '\n';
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