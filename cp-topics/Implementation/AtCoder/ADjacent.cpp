// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    vector<string> v(2);
    for (auto &i : v)
        cin >> i;

    int ia, ja, id, jd;
    for (int x = 0; x < 2; x++)
    {
        for (int y = 0; y < 2; y++)
        {
            if (v[x][y] == 'A')
            {
                ia = x;
                ja = y;
            }
            if (v[x][y] == 'D')
            {
                id = x;
                jd = y;
            }
        }
    }
    if (abs(ia - id) + abs(ja - jd) == 2)
    {
        cout << "No\n";
    }
    else
    {
        cout << "Yes\n";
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