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
    int n;
    string s;
    cin >> n >> s;

    vector<int> freq(2);
    for (auto i : s)
    {
        if (i == 'T')
            freq[0]++;
        else
            freq[1]++;
    }

    if (1L * freq[0] != 2L * freq[1])
    {
        cout << "NO\n";
        return;
    }

    while (1)
    {
        auto idx_M = s.find('M');
        auto idx_T = s.find('T');
        if (idx_T == string::npos || idx_M == string::npos)
            break;

        auto idx_T2 = idx_T + 1;

        while (idx_T2 < n && s[idx_T2] != 'T')
            idx_T2++;

        if (idx_T < idx_M && idx_T2 > idx_M && idx_T2 != n)
        {
            s[idx_T] = '0';
            s[idx_M] = '0';
            s[idx_T2] = '0';
        }
    }

    if (s.find('M') == string::npos && s.find('T') == string::npos)
        cout << "YES\n";
    else
        cout << "NO\n";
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