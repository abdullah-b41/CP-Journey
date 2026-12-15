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
    string s, t = "";
    cin >> s;
    int n = s.length();
    for (int i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1])
            t.push_back('1');
        else
            t.push_back('0');
    }
    
    int x = count(t.begin(), t.end(), '1');
    if (x > 2)
        no;
    else
        yes;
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