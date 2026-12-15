// topic: Constructive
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

    int k = 0;
    for (int i = 1; i <= n; i++)
    {
        if (k % 2 == 0)
        {
            if (i + 1 <= n)
            {
                cout << "aa";
                i++;
            }
            else
            {
                cout << "a";
            }
        }
        else
        {
            if (i + 1 <= n)
            {
                cout << "bb";
                i++;
            }
            else
            {
                cout << "b";
            }
        }
        k++;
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