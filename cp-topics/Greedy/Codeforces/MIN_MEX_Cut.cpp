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
    int n = s.length();

    auto it0 = s.find('0');
    auto it1 = s.find('1');

    if (it0 == string::npos)
        cout << 0 << '\n';
    else if (it1 == string::npos)
        cout << 1 << '\n';
    else
    {
        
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